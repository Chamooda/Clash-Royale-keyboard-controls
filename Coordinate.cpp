#include <iostream>
#include <Windows.h>
#include <string>
#include <set>
#include "json\include\nlohmann\json.hpp"
#include <fstream>

using namespace std;
#define target "Cords/Right_Bridge.json"


void update(set<int> mySet, string X_or_Y ){

	
	ifstream inputFile(target);
    nlohmann::json jsonData;

    if (inputFile.is_open()) {
        inputFile >> jsonData;
        inputFile.close();
    } else {
        std::cerr << "Unable to open the file for reading.\n";
		exit(1);
    }

	std::cout << "JSON Data:\n";
    std::cout << std::setw(4) << jsonData << "\n"; 
	jsonData [X_or_Y] = mySet;

		ofstream outFile(target);
		if (outFile.is_open()) 
		{
			outFile << std::setw(4) << jsonData;
			outFile.close();
			cout << "JSON array has been written to json\n";
		} 
		else 
		{
			cerr << "Unable to open the file for writing.\n";
		}
}




int main() {

	set<int> XCords;
	set<int> YCords;
	nlohmann::json X;
	nlohmann::json Y;

    while (!GetAsyncKeyState('E')) {
        if (GetAsyncKeyState('X'))
        {
        POINT p;
        if (GetCursorPos(&p))
            cout << "Mouse Coordinates: " << p.x << ", " << p.y << "\n";
			XCords.insert(p.x);
			YCords.insert(p.y);
        }
	}


	update(XCords,"X");
	update(YCords,"Y");

	cout << "Elements in the set: \n";
    for (int element : XCords) {
        cout << element << "\n";
    }
    
    return 0;
}