#pragma once
#include <string>
using namespace std;

// Old rule: rejects addresses with a plus sign or subdomain dots.
inline bool isValidEmail(const string& email) {
    size_t at = email.find('@');
    if (at == string::npos) return false;
    if (email.find('+') != string::npos) return false;
    string domain = email.substr(at + 1);
    if (domain.find('.') == string::npos) return false;
    return true;
}
