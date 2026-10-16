class Solution {
public:
    int addDigits(int num) {
        return (num-1)%9+1;
    }
};

// 5. But how do you develop this intuition for other DSA problems?
// Here is the method I want you to practise whenever a problem seems to have a magical formula.

// Step 1: Find the brute-force solution
// Ask yourself: if there were no time constraints, how would I solve this? For addDigits, that means repeatedly summing digits.




// Step 2: Generate small examples
// Try edge cases, consecutive inputs, and special values. Write down the outputs and look for patterns.




// Step 3: Ask what stays unchanged
// Does the operation preserve a remainder, parity, ordering, sum, XOR, or some other property?
// In this problem, the remainder modulo 9 stays unchanged.




// Step 4: Connect the property to a mathematical tool
// Common connections include modular arithmetic, arithmetic series, bit manipulation, combinatorics, and invariants.




// Step 5: Derive, then verify
// Only now try to express the property as a formula. Test it against the brute-force solution and edge cases before trusting it.
