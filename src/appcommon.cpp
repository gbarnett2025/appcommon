#include <iostream>
#include "appcommon/appcommon.h"


namespace appcommon {
void print_message(const char* app_name) {
std::cout << "Hello from appcommon! Called by " << app_name << std::endl;
}
}