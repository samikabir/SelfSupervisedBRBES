#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main () {
  string line;
  int i = 0;
  float daylight[4011];
  ifstream myfile ("Daylight0-1.txt");
  if (myfile.is_open())
  {
    while ( getline (myfile,line) )
    {
      //cout << line << '\n';
      daylight[i] = stof(line);
      i++;
    }
    myfile.close();
  }
  else cout << "Unable to open file"; 
  
  for (int j = 0; j < 4011; j++){
      cout<<daylight[j]<<endl;
  }

  return 0;
}