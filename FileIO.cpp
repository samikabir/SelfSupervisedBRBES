
// Online C++ Compiler - Build, Compile and Run your C++ programs online in your favorite browser

#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    for(int floorArea=10;floorArea<=200;floorArea++){
        cout<<floorArea<<endl;
    }
      // Create and open a text file
    ofstream MyFile("filename.txt");

    // Write to the file
    MyFile << "Files can be tricky, but it is fun enough!";

    // Close the file
    MyFile.close();
    return 0;
}
