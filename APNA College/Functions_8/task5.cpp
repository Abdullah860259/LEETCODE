#include<iostream>
using namespace std;

char nextAlpha(char ch){
    int cha = static_cast<int>(ch);
    if (cha == 90 || cha == 122)
    {
        cha -= 25;
    }else{
        cha++;
    }
    int result = static_cast<char>(cha);
    return result;
}

int main(){
    char ch;
    cin >> ch;
    char nextCh = nextAlpha(ch);
    cout << nextCh << endl;
    return 0;
}