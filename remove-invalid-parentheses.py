class Solution:
    def removeInvalidParentheses(self, s: str) -> List[str]:
        res = []

        # Count extra '(' and ')'
        left = right = 0
        for ch in s:
            if ch == '(':
                left += 1
            elif ch == ')':
                if left == 0:
                    right += 1
                else:
                    left -= 1

        def dfs(index, leftCount, rightCount, leftRem, rightRem, path):

            if index == len(s):
                if leftRem == 0 and rightRem == 0:
                    res.append(path)
                return

            ch = s[index]

            # Remove '('
            if ch == '(' and leftRem > 0:
                dfs(index + 1, leftCount, rightCount,
                    leftRem - 1, rightRem, path)

            # Remove ')'
            if ch == ')' and rightRem > 0:
                dfs(index + 1, leftCount, rightCount,
                    leftRem, rightRem - 1, path)

            # Keep current character
            if ch != '(' and ch != ')':
                dfs(index + 1, leftCount, rightCount,
                    leftRem, rightRem, path + ch)

            elif ch == '(':
                dfs(index + 1, leftCount + 1, rightCount,
                    leftRem, rightRem, path + ch)

            elif rightCount < leftCount:
                dfs(index + 1, leftCount, rightCount + 1,
                    leftRem, rightRem, path + ch)

        dfs(0, 0, 0, left, right, "")

        return list(set(res))
        