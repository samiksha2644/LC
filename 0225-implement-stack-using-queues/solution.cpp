class MyStack {
    vector<int> q1, q2; // Simulate two queues

    // Helper for queue-like pop front
    int popFront(vector<int>& q) {
        int val = q.front();
        q.erase(q.begin());
        return val;
    }
    // Helper for queue-like push back
    void pushBack(vector<int>& q, int x) {
        q.push_back(x);
    }
    // Helper for queue-like front
    int front(const vector<int>& q) {
        return q[0];
    }
public:
    MyStack() {}

    void push(int x) {
        pushBack(q2, x);
        while (!q1.empty()) {
            pushBack(q2, popFront(q1));
        }
        swap(q1, q2);
    }

    int pop() {
        return popFront(q1);
    }

    int top() {
        return front(q1);
    }

    bool empty() {
        return q1.empty();
    }
};
