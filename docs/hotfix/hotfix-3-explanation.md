# Hotfix #3 Explanation

Problem:
Lahore orders above Rs. 2000 were charged Rs. 150.
Free delivery was overwritten by the city rule.

Fix:
City charge is set first.
Free delivery rule is checked last.

Applying the fix to other active branches:
- The hotfix is merged into main first.
- Every active feature branch then merges main into itself,
  or cherry-picks the hotfix commit.
- Example: git checkout feature/free-trial
           git merge main
- This keeps the fix in all branches and avoids the bug
  coming back when feature branches merge later.
