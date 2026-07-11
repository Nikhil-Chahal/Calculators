#include <iostream>
 using namespace std;

 int main(){
    char op;
    double nums1, nums2;

    cout<<"Enter operators(-, +, /, *)";
    cin>> op;

    cout<<"Enter numbers";
    cin>> nums1 >>nums2;

    switch (op){
        case '+': cout<<"Result : "<<nums1 + nums2; 
        break;
        case '-': cout<<"Result : "<<nums1 - nums2; 
        break;
        case '*': cout<<"Result : "<<nums1 * nums2; 
        break;
        case '/':
        if(nums2 != 0)  cout<<"Result : "<<nums1/nums2; 
        else cout<<"infinite/ Error !!";
        break;
        default: cout<<"invalid operators inserted";

    }
    return 0;
    
 }
