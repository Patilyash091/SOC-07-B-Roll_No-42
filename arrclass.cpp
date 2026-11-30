 #include<iostream>
 using namespace std;
 class Student {
  public :
    int rollNo;
    int mark[10];
    float per;
    
   void getInput() {
    cout << "Enter rool number ; ";
    cin >> rollNo;
    
    cout << "Enter number of subjects: ";
    cin >> n;
    for (int i = 0; i < n; i++)  {
      cout << "marks of subject " << i+i << ": ";
      cin >> mark[i];
      }
   }
 void calculate() {
 int total = 0;
 for (int i =0; i < n; i++) {  
  total = total + marks[i];
  }
  cout << " total : << total << endl;
  per << float(n*100)/total;
 }
 
   void display()  {
   cout << endl << endl;
   cout << "--------student result ----" << endl;
      cout << "Roll number : " << rollNo << endl;
      cout << "percentage : " << per << endl;
  }
};
 int main () {
 Student s;
 s.getInput;
 s.calculate;
 s.display;
 
 return 0;
 }
