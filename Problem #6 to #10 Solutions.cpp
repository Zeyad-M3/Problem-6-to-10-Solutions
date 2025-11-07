//// Problem #6 to #10 Solutions.cpp : This file contains the 'main' function. Program execution begins and ends there.
////
//
//#include <iostream>
//using namespace std;
//
//struct stinfo {
//
//	string Firstname;
//	string LasteName;
//};
//
//
//stinfo ReadInfo() {
//
//
//	stinfo info;
//
//		cout << "Enter your First Name?";
//	cin >> info.Firstname;
//
//	cout << "Enter your Laste Name?";
//	cin >> info.LasteName;
//
//	return info;
//
//
//
//}
//
//
//
//string GetFullName(stinfo info, bool Reversed) {
//
//
//	string FullName = "";
//
//	if (Reversed)
//		FullName = info.LasteName + " " + info.Firstname;
//	else
//	{
//		FullName = info.Firstname + " " + info.LasteName;
//
//
//	}
//	return FullName;
//
//
//}
//
//
//void PrintFullName(string FullName) {
//
//	cout << "\n Your Full Name is: " << FullName << endl;
//
//}
//
//
//int main()
//{
//
//	PrintFullName(GetFullName(ReadInfo(), 1));
//}
//
