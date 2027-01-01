// Production version with the defect (kept for evidence).
// Lahore charge is applied AFTER free delivery, so it overwrites it.
inline double deliveryChargesBuggy(const string& city, double orderTotal) {
    double charge = 200;
    if (orderTotal >= 2000) charge = 0;
    if (city == "Lahore") charge = 150;
    if (city == "Karachi") charge = 250;
    return charge;
}
