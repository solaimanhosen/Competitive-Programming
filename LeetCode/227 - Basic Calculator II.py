class Solution:
    def calculate(self, s: str) -> int:
        stack = []
        num = 0
        last_operator = '+'  # The first number is always treated as positive
        s = s.replace(' ', '')  # Remove spaces
        
        for i, char in enumerate(s):
            if char.isdigit():
                num = num * 10 + int(char)  # Process multi-digit numbers
                
            if char in '+-*/' or i == len(s) - 1:  # If operator or end of expression
                if last_operator == '+':
                    stack.append(num)
                elif last_operator == '-':
                    stack.append(-num)
                elif last_operator == '*':
                    stack.append(stack.pop() * num)
                elif last_operator == '/':
                    stack.append(int(stack.pop() / num))  # Truncate towards zero
                
                last_operator = char  # Update last seen operator
                num = 0  # Reset number
        
        return sum(stack)  # Final result
