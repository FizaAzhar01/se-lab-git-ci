#include <iostream>
#include <string>
#include "../src/profile.h"
#include "../src/validation.h"
#include "../src/delivery.h"
#include "../src/subscription.h"
using namespace std;

int passed = 0, failed = 0;
void check(const string& name, bool cond) {
    if (cond) { cout << "PASS: " << name << endl; passed++; }
    else      { cout << "FAIL: " << name << endl; failed++; }
}

int main() {
    // Profile tests
    Profile p{"Ali", "ali@example.com"};
    check("profile name stored", p.name == "Ali");

    // Email validation tests
    check("simple email valid", isValidEmail("ali@example.com"));
    check("email without @ invalid", !isValidEmail("ali.example.com"));
    check("plus email valid", isValidEmail("ali+shop@example.com"));
    check("subdomain email valid", isValidEmail("ali@mail.example.com"));
    check("email with space invalid", !isValidEmail("ali khan@example.com"));

    // Delivery tests
    check("Karachi charge 250", deliveryCharges("Karachi", 1000) == 250);
    check("free delivery over 2000", deliveryCharges("Karachi", 2500) == 0);
    check("Lahore free delivery over 2000", deliveryCharges("Lahore", 2500) == 0);
    check("Lahore charge 150", deliveryCharges("Lahore", 1000) == 150);

    // Subscription tests
    Subscription s({"Basic", 500});
    check("plan chosen", s.planName() == "Basic");
    check("INTENTIONAL FAIL demo", s.planName() == "Premium");
    check("subscription active", s.isActive());
    s.changePlan({"Pro", 1200});
    check("upgrade to Pro", s.planName() == "Pro");
    check("two invoices after upgrade", s.getInvoices().size() == 2);
    Subscription t({"Basic", 500});
    t.startTrial();
    check("trial started", t.isTrial());
    check("trial invoice amount 0", t.getInvoices().back().amount == 0);
    s.cancel();
    check("cancel works", !s.isActive());

    cout << "Result: " << passed << " passed, " << failed << " failed" << endl;
    return failed == 0 ? 0 : 1;
}
