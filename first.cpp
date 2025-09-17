#include <iostream>
using namespace std;

int main(){
    string text, pattern;
    cout<<"Enter text: ";
    cin>>text;
    cout<<"Enter pattern: ";
    cin>>pattern;

    int pos=-1;

    // special case: empty pattern
    if(pattern.length()==0){
        pos=0;
    }
    else{
        for(int i=0;i<=text.length()-pattern.length();i++){
            int j=0;
            while(j<pattern.length() && text[i+j]==pattern[j]) j++;
            if(j==pattern.length()){
                pos=i;
                break;
            }
        }
    }

    cout<<"Position: "<<pos;
    return 0;
}
