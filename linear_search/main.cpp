#include <iostream>
using namespace std;
int main()
{
    int size;
    int value,c=0;
    cout<<"Give me the array size:";
    cin>>size;
    int arr[size];
    cout<<endl;
    for(int i=0;i<size;i++){
        cout<<"Give me the index["<<i<<"] value :";
        cin>>arr[i];
    }
    cout<<"Give me the value of the number you want to search:";
    cin>>value;
    cout<<endl;
    for(int i=0;i<size;i++){
        if(value==arr[i]){
            cout<<"Found value, index :"<<arr[i]<<endl;
            c=1;
        }
    }
    if(c==0){
        cout<<value<<" Not Found"<<endl;
    }
    return 0;
}
