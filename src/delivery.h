#pragma once
#include <string>
using namespace std;

// Delivery charges by city. Base charge is Rs. 200.
inline double deliveryCharges(const string& city, double orderTotal) {
    double charge = 200;
    if (city == "Lahore") charge = 150;
    if (city == "Karachi") charge = 250;
    if (orderTotal >= 2000) charge = 0;   // free delivery, checked last
    return charge;
}
