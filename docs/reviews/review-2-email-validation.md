# Code Review: Email validation change (Issue #2)

Review checklist:
- [x] Change is linked to issue #2.
- [x] Commit message explains the reason.
- [x] No unrelated files changed.
- [x] Existing tests still pass.
- [x] New cases are tested.

Review comments:
1. Please add a test for plus sign email, like ali+shop@example.com.
2. Please add a test for subdomain email, like ali@mail.example.com.
3. Please also test an email with a space. It must be rejected.

Reviewer decision: Changes requested.
Merge only after these comments are addressed.

Author response:
- All three tests added.
- All tests pass.

Reviewer decision: Approved. Ready to merge.
