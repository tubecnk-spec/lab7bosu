#include<iostream>

using namespace std;

int main(){
  cout << "Create a password: ";
  string pass;
  cin >> pass;
  
  if(pass[0] == '7' && pass[1] == '7' && pass[2] == '7' && pass[3] != '7'){
    cout << "Good password.";
  }
  else if(pass[0] != '7' && pass[1] == '7' && pass[2] == '7' && pass[3] == '7' && pass[4] != '7'){
    cout << "Good password.";
  }
  else if(pass[1] != '7' && pass[2] == '7' && pass[3] == '7' && pass[4] == '7' && pass[5] != '7'){
    cout << "Good password.";
  }
  else if(pass[2] != '7' && pass[3] == '7' && pass[4] == '7' && pass[5] == '7' && pass[6] != '7'){
    cout << "Good password.";
  }
  else if(pass[3] != '7' && pass[4] == '7' && pass[5] == '7' && pass[6] == '7' && pass[7] != '7'){
    cout << "Good password.";
  }
  else if(pass[4] != '7' && pass[5] == '7' && pass[6] == '7' && pass[7] == '7' && pass[8] != '7'){
    cout << "Good password.";
  }
  else if(pass[5] != '7' && pass[6] == '7' && pass[7] == '7' && pass[8] == '7'){
    cout << "Good password.";
  }
  else {
    cout << "Bad password.";
  }

  return 0;
}
