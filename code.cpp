// code for range based loop using auto keyword
#include <iostream>
using namespace std;
int main() {
    int arr[] = {1, 2, 3, 4, 5};
    for (auto num : arr) {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}
 
 class std{
     public:
     std(){
         cout<<"Default constructor called"<<endl;
     }
     std(int a){
         cout<<"Parameterized constructor called with value: "<<a<<endl;
     }
     std(const std &obj){
         cout<<"Copy constructor called"<<endl;
     }
     ~std(){
         cout<<"Destructor called"<<endl;
     }
 };
 int main(){
     std obj1; 
     std obj2(10); 
     std obj3 = obj2;
     return 0;
 }