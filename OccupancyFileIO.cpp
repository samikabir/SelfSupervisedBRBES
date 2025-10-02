#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main () {
  string line;
  int i = 0;
  float occupancy[4011];
  ifstream myfile ("Occupancy0-1.txt");
  if (myfile.is_open())
  {
    while ( getline (myfile,line) )
    {
      //cout << line << '\n';
      occupancy[i] = stof(line);
      i++;
    }
    myfile.close();
  }
  else cout << "Unable to open file"; 
  
  for (int j = 0; j < 4011; j++){
      cout<<occupancy[j]<<endl;
  }

  return 0;
}