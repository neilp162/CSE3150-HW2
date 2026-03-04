#include <iostream>
#include <cctype>
#include <string>
#include <unordered_set>
#include "stats_mode.h"

using std::cout, std::endl, std::string;


static size_t count_unique_chars(string s){
    std::unordered_set<char> seenchars;
    for(char c: s){
        seenchars.insert(c);
    }
    return seenchars.size();
}

static bool is_alnum_only(string s){
    for(char c : s){
        if(std::isalnum(c) == 0){
            return false;
        }
    }
    return true;
}

static string reverse_str(string s){
    string out = "";
    for(size_t i = s.size(); i > 0; i--){
        out += s[i-1];
    }
    return out;
}


static string remove_spaces(string s){
    string space = "";
    for(size_t i = 0; i < s.size(); i++){
        if(s[i] != ' '){
            space += s[i];
        }
    }
    return space;
}


static bool is_palindrome(string s){
    string nospacepal = remove_spaces(s);

    if(nospacepal.size() <= 1) return true;
    size_t left = 0;
    size_t right = nospacepal.size() - 1;
    while(left < right){
        if ((std::tolower(nospacepal[left])) != (std::tolower(nospacepal[right])) ) {
                return false;
            }
        left++;
        right--;
    }
    return true;
}
namespace stats_mode{
    void run(int argc, char* argv[]){
        if(argc < 3){
            cout << "Usage: ./analyzer stats need more args" << endl;
            return;
        }

        string word = argv[2];
        
        cout << "Length: " << word.size() << endl;

        cout << "Unique: " << count_unique_chars(word) << endl;

        cout << "Alphanumeric: " << (is_alnum_only(word) ? "Yes" : "No") << endl;


        cout << "Reversed: " << reverse_str(word) << endl;

        cout << "Without spaces: " << remove_spaces(word) << endl;
        cout << "Palindrome: " << (is_palindrome(word) ? "Yes" : "No") << endl;
    }
}
