#include <iostream>
#include <string>
#include <cctype>
#include "add_mode.h"
using std::cout, std::cin, std::endl, std::string;

static bool onlydigits(string s){
    if (s.empty()) return false;
    for(char c : s){
        if (std::isdigit(c) == 0) return false;
    }
    return true;
}


static bool hasdecimalpt(string s){
    return s.find('.') != string::npos;
}


namespace add_mode{
    int add(int a, int b){
        return (a + b);
    }
    double add(double a, double b){
        return (a + b);
    }
    
    std::string add(std::string a, std::string b){
        return (a + b);
    }


    void run(int argc, char* argv[]){
        if(argc < 4){
            cout << "Usage: ./analyzer add needs more args" << endl;
            return;
        }

        string a = argv[2];
        string b = argv[3];
        
        bool a_has_digits = onlydigits(a);
        bool b_has_digits = onlydigits(b);
        
        string result = "";

        if(a_has_digits && b_has_digits){
            int sum = add(std::stoi(a), std::stoi(b));
            result = std::to_string(sum);
        }

        else if(hasdecimalpt(a) || hasdecimalpt(b)){
            double sum = add(std::stod(a), std::stod(b));
            result = std::to_string(sum);
        }
        else{
            result = add(a, b);
        }


        cout << "Result: " << result << endl;
        

    }
}
