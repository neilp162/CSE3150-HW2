#include <iostream>
#include <string>
#include "text_mode.h"
#include "add_mode.h"
#include "stats_mode.h"

using std::cout, std::cin, std::endl, std::string;

int main(int argc, char* argv[]){
    if (argc < 2){
        cout << "Usage: ./analyzer <mode> [arguments]" << endl;
        return 1;
    }

    string first_arg = argv[1];

    
    int mode = 0;

    if(first_arg == "text")
        mode = 1;
    if(first_arg == "add")
        mode = 2;
    if(first_arg == "stats")
        mode = 3;


    switch(mode){
        case 1:
            //text mode
            text_mode::run(argc, argv);
            break;
        case 2:
            //add mode
            add_mode::run(argc, argv);
            break;
        case 3:
            //stats mode
            stats_mode::run(argc, argv);
            break;

        default:
            cout << "Invalid mode" << endl;
            return 1;
    }



    return 0;
}
