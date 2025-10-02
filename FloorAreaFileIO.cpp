#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main () {
  string line;
  int i = 0;
  int floorArea[4011];
  ifstream myfile ("FloorArea10-200.txt");
  if (myfile.is_open())
  {
    while ( getline (myfile,line) )
    {
      //cout << line << '\n';
      floorArea[i] = stoi(line);
      i++;
    }
    myfile.close();
  }
  else cout << "Unable to open file"; 
  
  for (int j = 0; j < 4011; j++){
      cout<<floorArea[j]<<endl;
  }

  

  return 0;
}