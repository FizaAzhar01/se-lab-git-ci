#pragma once
#include <string>
using namespace std;

// New rule: plus sign and subdomain emails are valid.
inline bool isValidEmail(const string& email) {
    size_t at = email.find('@');
    if (at == string::npos || at == 0) return false;
    string domain = email.substr(at + 1);
    size_t dot = domain.rfind('.');
    if (dot == string::npos || dot == 0) return false;
    if (dot == domain.size() - 1) return false;
    if (email.find(' ') != string::npos) return false;
    return true;
}
