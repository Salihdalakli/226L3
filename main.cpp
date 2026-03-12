#include <iostream>
using namespace std;

int swapvalues(int* p1, int* p2){
    int a=*p1;
    int b=*p2;
    *p2=a;
    *p1=b;
    return 0;
}
int printArray(int* arr,int size) {
    cout<<"Elements: ";
    for(int i=0;i<size;i++) {
        cout<<*(arr+i)<<", ";
    }
    cout<<endl;
    return 0;
}
int findSum(int* arr, int size) {
    int sum=0;
    for (int i=0;i<size;i++) {
        sum+=*(arr+i);
    }
    cout<<"sum="<<sum<<endl;
    return sum;
}
int shiftRight(int* arr,int size) {
    int last=*(arr+size-1);
    for (int i=size-1;i>0;i--) {
        *(arr+i)=*(arr+i-1);
    }
    *arr=last;
    printArray(arr,size);
    return 0;
}
int* createArray(int size) {
    int* q = new int[size];
    for (int i=0;i<size;i++) {
        *(q+i)=i;
    }
    return q;
}
int deleteArray(int* arr) {
    delete[] arr;
    return 0;
}

int main() {
    int a = 10;
    int b = 20;
    swapvalues(&a,&b);
    int c;
    cout<<"Enter size: ";
    cin>>c;
    cout<<endl;
    int* arr=createArray(c);
    printArray(arr,c);
    findSum(arr,c);
    shiftRight(arr,c);
    deleteArray(arr);
}


