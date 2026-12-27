#include <iostream>



/*
-------------------------------------CHAPTER 2-----------------------------------------

                                  Character Input

-----------------------------------------------------------------------------------------
*/


int number = 0; 

// Brace Initialization 

int another_number{123};

// Constants 
    
const int an_immutable_number{456};

// std:cin , this lives in the <iostream> header with cout 

// >> this is the stream extraction operator 






int main()
{
  std::cout << "Please enter a number \n";

  int number{};

  std::cin >> number;

  std::cout << number << "\n";

  return 0;
}
