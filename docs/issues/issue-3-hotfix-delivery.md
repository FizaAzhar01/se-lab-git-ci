# Issue #3: HOTFIX delivery charges wrong for Lahore

Priority: Critical
Type: Hotfix

Production bug: Lahore orders above Rs. 2000 still get
Rs. 150 delivery charge. Free delivery is not applied
because the Lahore rule runs after the free delivery rule
in the wrong order for this city path.

Fix quickly. Do not mix with unfinished features.
