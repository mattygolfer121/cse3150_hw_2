#include <iostream>
#include <string>
#include "greeting_utils.h"

namespace GreetingUtils {
	std::string create_message(const std::string& name){
		return "Hello, " + name + "!";			
	}

	char* format_as_c_string(const std::string& msg){
		char* arr = new char[msg.length() + 1];
		arr[msg.length()] = '\0';
		for (int i=0; i < msg.length(); ++i) {
			arr[i] = msg[i];
		}			
		return arr;
	}
}

