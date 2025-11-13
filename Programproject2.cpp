/*Program File Name: Programproject2
Programmer: Marcos Tomala
Date: November 2025
Requirements:
Write a prgram that reada data from an input file until EOF.
Apply string comparisons to determine alphabetical order.
Output correct information (class size, first student, last student).

*/
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream IF; // IF = input file
    string FN; // FN = File name

    cout << "Enter file name: \n";
    cin >> FN;

    IF.open(FN);

    
    if (!IF) {
        cout << "Could not open file." << endl;
        return 1;
    }

    string name;
    string fs, laststudent; // fs = firststudent
    int classSize = 0;

   
    if (IF >> name) {
        fs = laststudent = name;
        classSize = 1;
    }
    else {
        cout << "file is empty." << endl;
        return 0;
    }

    
    while (IF >> name) {
        classSize++;

       
        if (name < fs)
            fs = name;
        if (name > laststudent)
            laststudent = name;
    }

    IF.close();

    
    cout << "Class size: " << classSize << endl;
    cout << "first student: " << fs << endl;
    cout << "last student: " << laststudent << endl;

    return 0;
}
