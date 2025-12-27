#include <iostream>
using namespace std;

int main()
{
    int n;
    int value;
    cout<<"Give me the array size :";
    cin>>n;

    int arr[n];
    cout<<"\n Give me the array in sorted order : ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
        cout<<endl;
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<"\t";
    }
    cout<<"\nNow give me the value you want me to search : ";
    cin>>value;
    int first=0;
    int last=n;
    while(first<=last){
        int mid=(first+last)/2;
        if(arr[mid]==value){
            cout<<"\nFound in index "<<arr[mid]<<endl;
            return 0;
        }
        if(arr[mid]>value){
            last=mid-1;
        }
        else{
            first=first+1;
        }
    }
    cout<<"Not found"<<endl;

  return 0;
}
