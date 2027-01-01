#pragma once
#include <string>
#include <vector>
using namespace std;

struct Plan {
    string name;
    double price;
};

struct Invoice {
    string planName;
    double amount;
    string status;
};

class Subscription {
    Plan plan;
    bool active;
    bool trial;
    vector<Invoice> invoices;
public:
    Subscription(Plan p) : plan(p), active(true), trial(false) {
        invoices.push_back({p.name, p.price, "Paid"});
    }
    string planName() const { return plan.name; }
    bool isActive() const { return active; }
    bool isTrial() const { return trial; }
    void changePlan(Plan p) {
        plan = p;
        invoices.push_back({p.name, p.price, "Paid"});
    }
    void startTrial() {
        trial = true;
        invoices.push_back({plan.name + " Trial", 0, "Trial"});
    }
    void cancel() { active = false; }
    vector<Invoice> getInvoices() const { return invoices; }
};
