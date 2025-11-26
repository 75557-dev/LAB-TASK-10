#include <iostream>
using namespace std;
int main() 
{
int choice;
float a, b;
do
{
cout << "\n1 Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Exit\n";
cout << "Enter choice:";
cin >> choice;
if (choice >= 1 && choice <= 4)
{
cout << "Enter two numbers: ";
cin >> a >> b;
}
switch (choice) 
{
case 1: cout << "Answer = " << a + b << endl; break;
case 2: cout << "Answer = " << a - b << endl; break;
case 3: cout << "Answer = " << a * b << endl; break;
case 4:
if (b != 0) cout << "Answer = " << a / b << endl;
else cout << "Cannot divide by zero!<<endl";
break;
case 5: cout << "Goodbye!<<endl"; break;
default: cout << "Invalid choice!<<endl";
}
    }
while (choice != 5);
    return 0;
}

