#include <iostream>
#include <time.h>
#include <thread>
#include <chrono>
#include <Windows.h>
#include <fstream>
#include <string>

using namespace std;

#define target "Slot-1.txt"


int main()
{
    return 0;
}

void update(string add){
	ofstream fout;
	fout.open(target);
	while (fout) {
		if( Not_In_target(add))
		getline(cin, add);
		fout << add << endl;
	}
	fout.close();
}

bool Not_In_target(string to_search){
	ifstream fin;
	string line;
	string cords;
	fin.open(target);
	while (getline(fin, line)) {
		if (line == to_search) {
			return false;
		}
	}
		fin.close();
		return true;
}
