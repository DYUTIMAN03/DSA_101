class Solution {
public:
    int calculate(string s) {
        stack<long long> st;
        long long number = 0;
        long long result = 0;
        int sign = 1;

        for(int i = 0; i < s.length(); i++) {
            if(isdigit(s[i])) {
                number = 10 * number + (s[i] - '0');
            }
            else if(s[i] == '+') {
                result += sign * number;
                number = 0;
                sign = 1;
            }
            else if(s[i] == '-') {
                result += sign * number;
                number = 0;
                sign = -1;
            }
            else if(s[i] == '(') {
                st.push(result);
                st.push(sign);
                result = 0;
                number = 0;
                sign = 1;
            }
            else if(s[i] == ')') {
                result += sign * number;
                number = 0;

                long long top = st.top();
                st.pop();
                result *= top;

                top = st.top();
                st.pop();
                result += top;
            }
        }
        result += sign * number;
        return result;
    }
};

/*
Approach
We use a Stack to handle nested parentheses and a few variables to evaluate the expression.
1. number: Builds a multi-digit number. For example, "123" becomes 123 using number = number * 10 + digit.
2. sign: Keeps track of whether the current number is positive (+1) or negative (-1).
3. result: Stores the calculated result so far.
4. When we encounter + or -:
   - Add sign * number to result.
   - Reset number to 0.
   - Update the sign for the next number.
5. When we encounter (:
   - Push the current result and sign onto the stack.
   - Reset result, number, and sign to start evaluating the expression inside the parentheses.
6. When we encounter ):
   - Finish calculating the current number.
   - Pop the sign and previous result from the stack.
   - Multiply the current result by the popped sign and add the previous result.
Finally, add the last number to result and return it.
*/