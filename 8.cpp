#include <iostream>
#include <string>
using namespace std;


enum enpassFail
{
    pass = 1,
    fail=2
};

int ReadMark() {
    int Mark;
    cout << "Pleas Enter a Mark? " << endl;
    cin >> Mark;
    return Mark;
}

enpassFail checkMark(int Mark) {


    if (Mark >= 50)
        return enpassFail::pass;
    else

        return enpassFail::fail;
}

void printResults(int Mark) {

    if (checkMark(Mark) == enpassFail::pass)
        cout << "You pass";
    else
    {
        cout << "You Faild";
    }

}


int main()
{
    printResults(ReadMark());
}