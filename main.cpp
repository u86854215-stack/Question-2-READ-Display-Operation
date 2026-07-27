#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;
int main()
{
ifstream file("students.txt", ios::in);
if (!file.is_open())
{
cout << "Error! File could not be opened." << endl;
return 1;}
int rollNo;
string name;
float marks;
int count = 0;
cout << left << setw(15) << "Roll No"<< endl;
cout<< setw(20) << "Name"<< endl;
cout<< setw(10) << "Marks" << endl;
cout << "---------------------------------------------" << endl;
while (file >> rollNo >> name >> marks)
{
cout << left << setw(15) << rollNo<< setw(20) << name<< setw(10) << marks << endl;
count++;}
file.close();
cout << "Total Records: " << count << endl;
return 0;
}
