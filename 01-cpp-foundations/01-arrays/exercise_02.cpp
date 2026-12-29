#include <iostream>



int main()
{
  int scores[5] = {};
  double average = 0, sum = 0;
  std::cout << "========== QUIZ SCORE RECORDER ==========\n\n";
  for(int i = 0; i < 5; i++){
    std::cout << "Enter quiz score " << i+1 <<": ";
    std::cin >> scores[i];

  }

  std::cout <<"========== ORIGINAL SCORES ==========\n\n";


  for(int i = 0; i < 5; i++){

    std::cout <<"Quiz " << i+1 <<": " << scores[i] <<"\n";


  }

  std::cout <<"========== UPDATED SCORE ==========\n\n";
  scores[1] = 100;
  std::cout <<"Updated Quiz 2: " << scores[1] << "\n";

  std::cout <<"========== SUMMARY ==========\n\n";


  for(int i = 0; i < 5; i++){
    sum = sum + scores[i];

  }
average = sum / 5;

  std::cout <<"Total Score: " << sum <<"\n";
  std::cout <<"Average Score: " <<average <<"\n\n";

  std::cout <<"========== REVERSE ORDER ==========\n\n";

  for(int i = 4; i >=0; i--){
    std::cout<<"Quiz " << i +1 <<": " <<scores[i] <<"\n";
  }


  return 0;
}
