#include <iostream>
#include <fstream>
using namespace std;


int main() {
	ofstream adamsFile;//Declare an output file stream object to write data to a file
	//ofstream is a class that allows us to create and write to files
	adamsFile.open("adamsAge.txt");

	//Open (or create) a file named "adamsAge.txt"
	//If the file doesnt exist it will be created automatically
	//If the file already exists, its contens will be overwritten 
	adamsFile << "Adam's age is 42 but biologically and psychologically he is 102 so feels awful" << endl;

	//Write text to the file using the << operator (simalar to cout)
	//Any data sent to adamsFile goes into the associated text file
	adamsFile.close();//Need to close the object so any memory or buffers/ resources the computer was working with it
	//it closes them out as well which clears the computers memory/frees up space.

	//Always close the file when finished to free system resources
	//This ensure all data is written and memory is preoperly released
}