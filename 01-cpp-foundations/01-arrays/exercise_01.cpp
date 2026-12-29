#include <iostream>



int main()
{

int scores[5] = {};

std::cout <<"Enter quiz score 1: ";
std::cin >> scores[0];

std::cout <<"Enter quiz score 2: ";
std::cin >> scores[1];

std::cout <<"Enter quiz score 3: ";
std::cin >> scores[2];

std::cout <<"Enter quiz score 4: ";
std::cin >> scores[3];

std::cout <<"Enter quiz score 5: ";
std::cin >> scores[4];
std::cout <<"\n";

std::cout << "First Score: " << scores[0] << "\n";
std::cout << "Third Score: " << scores[2] << "\n";
std::cout << "Last Score: " << scores[4] << "\n";
std::cout <<"\n";

scores[1] = 100;
std::cout <<"Updated second score: " <<scores[1] <<"\n";


std:: cout<<"Total score: " << scores[0] + scores [1] + scores[2] + scores [3] + scores[4];

return 0;
}
