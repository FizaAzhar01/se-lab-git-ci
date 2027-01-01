#pragma once
#include <string>
using namespace std;

struct Profile {
    string name;
    string email;
    string photoFile;   // profile photo file name
};

// Photo must be jpg or png and not more than 2 MB.
inline bool isValidPhoto(const string& file, double sizeMB) {
    bool typeOk = file.size() > 4 &&
        (file.substr(file.size() - 4) == ".jpg" ||
         file.substr(file.size() - 4) == ".png");
    return typeOk && sizeMB <= 2.0;
}
