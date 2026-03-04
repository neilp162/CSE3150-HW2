#include <iostream>
#include <string>
#include <cctype>
#include "text_mode.h"

using std::cout, std::cin, std::endl, std::string;



namespace text_mode{
    void run(int argc, char* argv[]){
        if (argc < 3){
            cout << "Usage: ./analyzer text needs more args" << endl;
            return;
        }

        string textstring = argv[2];
        
        cout << "Original: " << textstring << endl;
        
        size_t len = textstring.size();

        cout << "Length: " << len << endl;


        int letters = 0;
        int digits = 0;
        int spaces = 0;
        int punct = 0;

        for(char c : textstring){
            if(std::isalpha(c) != 0)
                letters++;
            if(std::isdigit(c) != 0)
                digits++;
            if(std::isspace(c) != 0)
                spaces++;
            if(std::ispunct(c) != 0)
                punct++;
        }

        cout << "Letters: " << letters << endl;
        cout << "Digits: " << digits << endl;
        cout << "Spaces: " << spaces << endl;
        cout << "Punctuation: " << punct << endl;
    
        string copy = "";

        for(char c : textstring){
            copy += (std::toupper(c));
        }

        cout << "Uppercase: " << copy << endl;

        for(size_t i = 0; i < textstring.size(); ++i){
            textstring[i] = std::tolower(textstring[i]);
        }
        
        cout << "Lowercase: " << textstring << endl;


        bool containstest = (textstring.find("test") != string::npos);

        cout << "Contains test: " << (containstest ? "Yes" : "No") << endl;
        

        size_t space_pos = textstring.find(' ');
        if (space_pos != string::npos){
            string first_word = textstring.substr(0, space_pos);
            std::cout << "First word: " << first_word << endl;
        }

    }
}
