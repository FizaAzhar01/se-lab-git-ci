# Team Guideline

Branch names:
- feature/short-name for new features. Example: feature/free-trial
- fix/short-name for bug fixes. Example: fix/email-validation
- hotfix/short-name for urgent production fixes.
- main branch always stays stable and deployable.

Commit messages:
- Short first line in present tense.
- Link the issue number. Example: Add startTrial function (#5)
- Use Fixes #number when the commit closes an issue.
- Small commits. One logical change per commit.

Review rules:
- Every pull request is reviewed by another team member.
- Reviewer uses the review checklist.
- Author addresses all review comments before merge.
- No one merges their own pull request without approval.

Pull request is ready to merge when:
- It is linked to an issue.
- CI build and tests pass.
- Review is approved.
- No unresolved comments remain.
