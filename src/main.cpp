#include <iostream>
#include <string>
#include "greeting_utils.h"


int main(){
	std::cout << "Please Enter Full Name: " << std::endl;
	std::string temp;
	std::getline(std::cin, temp);	
	const std::string& name = temp;
	char* c_arr = GreetingUtils::format_as_c_string(GreetingUtils::create_message(name));
	
	std::cout << c_arr << std::endl;
	
	delete[] c_arr;

	return 0;
}
