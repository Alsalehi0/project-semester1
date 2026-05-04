#include <iostream>
#include <cstdlib>
#include <cmath>
#include <string>
#include <limits>
using namespace std;
void Assignmet_list();
void practical_list();
int main(){
  system("cls"); 
  int main_choice;
  while(true){
    
    cout << "1-Assignments\n";
    cout << "2-practical\n";
    cout << "3-Exit\n";
    cin >> main_choice;
    if(cin.fail()){
      cin.clear();
      cin.ignore(numeric_limits<streamsize>::max(),'\n');
    }
    else{
      switch (main_choice){
        case 1:system("cls"); Assignmet_list();
        break;
        case 2:system("cls"); practical_list();
        break;
        case 3: exit(0);
        break;
      }
    }
   system("cls");
  }
  return 0;
}

void End_program(){
  while(true){
    cout << "\nThe program ended enter\n";
    cout << "    1-to return privuse\n";
    cout << "    2-to exit\n";
    int choice;
    cin >> choice;
    if(cin.fail()){
     cin.clear();
     cin.ignore(numeric_limits<streamsize>::max(),'\n');
    }
    else{
      if(choice==1){
        system("cls"); return;}
      else if (choice==2)
      {system("cls");
        exit(0);}
    }
    system("cls");
  }
}

void Area_trainglar(){
  cout << "Wellcome! to calculat the area of a traingelar, please enter the height and base\n";
  cout << "Height: ";
  double height;
  double base;
  cin >> height;
  cout << "Base: ";
  cin >> base;
  cout << "The area of the traingle is " << base*height*.5;
  End_program();
}
void Birth_conting(){
  cout << "Wellcome! to calculat your age in 2024 please enter your birth year\n";
  cout << "Birht year: ";
  int birth_year;
  cin >> birth_year;
  cout << "You are " << 2024-birth_year << " years old.";
  End_program();
  }
void converting_seconds(){ 
   cout << "enter time in minutes to convert it to seconds\n";
  float time;
  cin >> time;
  cout << time << " minutes is aquale to " << time*60 << " seconds.";
  End_program();
  }
void price_tax(){ 
 cout << "Enter the price: ";
 float price;
 cin >> price;
 cout << "The total price after the taxt is " << price+(price*.15);
 End_program();
 }
void cLngth(){ 
  cout << "Wellcome! to calculate the length of C  in the Pythagorean theorem, please enter A and B valuse\n";
  float A;
  float B;
  cout << "enter A value: ";
  cin >> A;
  cout << "enter B value: ";
  cin >> B;
  cout << "The length of C is aqaule to " << sqrt(pow(A,2)+pow(B,2));
  End_program();
  }
void circle_area(){  
 cout << "Wellcome! to calculat the area of a circle please enter the radius value.\n";
  double radius;
  
  cout << "radius value: ";
  cin >> radius;
  cout << "The area of the circle is " << 3.14 * pow(radius,2);
  End_program();
  }
void Average(){
  cout << "Wellcome! to calculat the average of three numbers please enter their values\n";
  float num1;
  float num2;
  float num3;
  cout << "First number value:";
  cin >> num1;
  cout << "Second number value:";
  cin >> num2;
  cout << "Third number value:";
  cin >> num3;
  cout << "The avrage of the three given numbers is " << (num1+num2+num3)/3;
  End_program();
  }
void month_sales(){
  cout << "Wellcome! to calculat the total sales this month please enter the price of a book and the amount of sold books\n";
  float book_price;
  int sold_books;
  cout << "book price:";
  cin >> book_price;
  cout << "amount of books sold this month:";
  cin >> sold_books;
  cout << "The total amount of sales this month is:" << sold_books*book_price;
  End_program();
}
void Assignment1(){
 while(true){
  for(int i=1;i<=8;i++)
   {cout << "Assignmet " << i << endl;}
  cout <<"9-return privius\n";
  cout << "10-Exit\n";
 int choice;
  cin >> choice;
  if(cin.fail()){
   cin.clear();
   cin.ignore(numeric_limits<streamsize>::max(),'\n');
    }
  else{
    switch(choice){
    case 1:
    system("cls"); Area_trainglar();
    break;
    case 2: system("cls"); Birth_conting();
    break;
    case 3:system("cls"); converting_seconds();
    break;
    case 4:system("cls"); price_tax();
    break;
    case 5:system("cls"); cLngth();
    break;
    case 6:system("cls"); circle_area();
    break;
    case 7:system("cls"); Average();
    break;
    case 8:system("cls"); month_sales();
    break;
    case 9: system("cls");return;
    break;
    case 10: system("cls");exit(0);
    break;
}}
system("cls");
}}

void check_PNZ_number(){
  cout << "Wellcome! enter a  number to check wiether its positve,nagative or zero: ";
  float num;
  cin >> num;
  if(num > 0){
   cout << "the number is positve";
  }
  else if(num==0){
    cout << "number is zero";
  }
  else{cout << "the number is nagative";
  }
  End_program();
}
void beggest_number(){
  cout << "Wellcome! enter three numbers to see the biggest number\n";
  float num1;
  float num2;
  float num3;
  cout << "fist number:";
  cin >> num1;
  cout << "second number:";
  cin >> num2;
  cout << "third number:";
  cin >> num3;
  if(num1>num2){
      if(num1>num3){cout << num1 << " is the greatest of the three given numbers";}
      else if(num1<num3){cout << num3 << " is the greatest of the three given numbers";}
  }
  else{
      if(num2>num3){
          cout << num2 << " is the greatest of the three given numbers";
      }
      else {cout << num3 << " is the greatest of the three given numbers";}
  }
  End_program();
}
void divisible_by_five(){
  cout << "enter a number to check wither it's divisible by 5.\n";
  int num;
  cin >> num;
  if(num % 5 ==0){cout << "the number you entered is divisible by 5.\n";}
  else {cout << "the number you entered is not divisible by 5.\n";}
  End_program();
}
void even_odd(){
  cout << "enter a number to check wither it's odd or even.\n";
  int num;
  cin >> num;
  if(num!=0){
  if(num % 2){cout << "the number you entered is odd.\n";}
  else {cout << "the number you entered is even.\n";}
  }
  else{cout << "the number you entered is zero.\n";}
  End_program();
}
void check_alpha(){
  cout << "enter a character to chick wether it's an alpabet or not.\n";
  char alpha;
  cin >> alpha;
  if(isalpha(alpha)){
    cout << "the charcater you entered is an alphabet.\n";
  }
  else{cout << "the charcter you entered is not an alphabet.\n";}
  End_program();
}
void Assignment2(){
  while ((true))
  {
    for(int i=1;i<=6;i++)
    {cout << "Assignmet " << i << endl;}
    cout <<"7-return privius\n";
    cout << "8-Exit\n";
    int choice;
    cin >> choice;
    if(cin.fail()){
     cin.clear();
     cin.ignore(numeric_limits<streamsize>::max(),'\n');
    }
    else
    {switch(choice){
        
      case 1:system("cls"); check_PNZ_number();
      break;
      case 2:system("cls");  beggest_number();
      break;
      case 3:system("cls"); check_PNZ_number();
      break;
      case 4:system("cls"); divisible_by_five();
      break;
      case 5:system("cls");even_odd(); 
      break;
      case 6:system("cls");check_alpha();
      break;
      case 7: system("cls");return;
      break;
      case 8:  system("cls");exit;
      break;  
    }}
    system("cls");}
}

void pirnt_name(){
  cout << "enter your name to print it five times\n";
  string name;
  cin >> name;
  for ( int i = 0; i < 5; i++)
  {
  cout << "your name is " << name << endl;
  }
  End_program();
}
void print_even_num(){
  for ( int i = 2; i<=10; i+=2)
   {cout << i<< endl;}
  End_program();
}
void five_multi(){
  for ( int i = 1; i<=5; i++)
   {cout << 5*i<< endl;}
  End_program();
}
void ten_numbers_sum(){
  cout << "Enter 10 numbers between 1-50 to calculate the sumation\n";
  string order[]{"First" ,"Second", "Third","Fourth","Fifth","Sixth", "seventh", "Eighth", "Nineth","Tenth"};
  int num,sum=0;
  for (int i=1 ;i<=10;i++){
    while(true){ 
      cout << "enter the " << order[i-1] << " number: ";
      cin >> num;
      if(num>=1&&num<=50)
        break;
      else
      cout << "the number you intered isn't form 1-50 please re";}
      sum+=num; 
  }
  cout << "The summation of the numbers you enterd is " << sum;
  End_program();
}
void area_circle_threeTimes(){
  cout << "enter the radius of the circle to calculate the area and print it three times\n";
  cout << "radius = ";
  float radius;
  cin >> radius;
  float area = 3.14*pow(radius,2);
  for(int i=0; i<3; i++){
    cout << "the area of the circle is " << area << endl;
  }
  End_program();
}
void even_num_sum(){
  int sum=0;

  for ( int i = 2; i<=10; i+=2)
  {
  cout << i<< endl;
  sum =sum +i;
  }
  cout << "the sumation of the event numbers above is " << sum ;
  End_program();
}
void table_multi(){
  for (int i=1;i<=12; i++){
    for(int j=i;j<=12;j++){
      cout << i << " * " << j << " = " << i*j << endl;
    }
  }
  End_program();
}
void area_six_times(){
  cout << "enter the hieght: ";
  float hieght;
  cin >> hieght;
  float area = hieght*3;

  for (int i=0; i<6; i++){
   cout << "the area is " << area << endl;
  }
  End_program();
}
void division_by_sub(){
  cout << "enter the first nubmer: ";
  int num1;
  int num2;
  cin >> num1;
  cout << "enter the second number: ";
  cin >> num2;
  int i =0;
  int temp=abs(num1);
  if(num2!=0){
    while(temp>=abs(num2)){
      temp =temp-abs(num2);
      i++;
    }
    if((num1>=0 && num2>=0 )|| (num1 <0 && num2 <0))
      cout << "the division of " << num1 << " by " << num2 << " is " << i << " and";
    else 
      cout << "the division of " << num1 << " by " << num2 << " is " << -i << " and";

    if (num1>0)
     cout << " the remainder is " << temp << endl;
      else 
     cout << " the reamainder is " << -temp << endl;
  }
  else 
  cout << "YOU can't divide by zero!\n";
  End_program();
}
void multiplication_by_sum(){
  cout << "enter the first nubmer: ";
  int num1;
  int num2;
  cin >> num1;
  cout << "enter the second number: ";
  cin >> num2;
  int i =1;
  int temp =0;
  while(abs(num2)>=i){
  
  temp += abs(num1);
  
  i++;
  }
  if((num1 >=0 && num2>=0) || (num1 <0 && num2<0))
  cout << "the multiplcation of the first number and the second number is " << temp << endl;
  else 
  cout << "the multiplcation of the first number and the second number is" << -temp << endl;
  End_program();
}
void Assignment3(){
  while (true)
    {
    for(int i=1;i<=10;i++)
    {cout << "Assignmet " << i << endl;}
    cout <<"11-return privius\n";
    cout << "12-Exit\n";
    int choice;
    cin >> choice;
    if(cin.fail()){
     cin.clear();
     cin.ignore(numeric_limits<streamsize>::max(),'\n');
    }
    else{
    switch(choice){
        
      case 1: system("cls"); pirnt_name();
      break;
      case 2:system("cls"); print_even_num();
      break;
      case 3:system("cls"); five_multi();
      break;
      case 4:system("cls"); ten_numbers_sum();
      break;
      case 5:system("cls"); area_circle_threeTimes();
      break;
      case 6:system("cls"); even_num_sum();
      break;
      case 7:system("cls"); table_multi();
      break;
      case 8:system("cls"); area_six_times();
      break;
      case 9:system("cls");division_by_sub();
      break;
      case 10: system("cls"); multiplication_by_sum();
      break;
      case 11:system("cls");return;
      break;
      case 12: system("cls");exit(0);
      break;
    }}
    system("cls");
    }
}

void Assignmet_list(){
  while(true){
  cout << "1-Sequence control Structure programs\n";
  cout << "2-Branching (selection) control structure programs\n";
  cout << "3-Repetition Control\n";
  cout <<"4-return privius\n";
  cout << "5-Exit\n";
  int choice;
  cin >> choice;
  if(cin.fail()){
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(),'\n');
  }
  else
  {switch(choice){
    case 1: system("cls");Assignment1();
    break;
    case 2:system("cls");Assignment2();
    break;
    case 3:system("cls");Assignment3();
    break;
    case 4: system("cls"); return;
    break;
    case 5: system("cls"); exit(0);
    break;
  }}
  system("cls");
  }
}
void user_name(){
  string first_name,last_name;
  cout << "Enter your first name anl last name\n";
  cout << "First name:";
  cin >>first_name;
  cout << "Iast name:";
  cin >> last_name;
  cout << "you ara " << first_name << " " << last_name;
  End_program();
}
void hello_shap(){
for (int i =1;i<=3;i++){
    cout << "   ";
    for(int j=3;j>i;j--){
      cout << "     ";
    }
    for(int j=1;j<=i;j++)
    {
      cout << "Hello     ";
    }
    cout << endl;
  }
  for(int i=1;i<3;i++){
    cout << "   ";
    for(int j=1;j<=i;j++){
      cout << "     ";
    }
    for(int j=3;j>i;j--){
      cout << "Hello     ";
    }
    cout << endl;}
  cout << "Bye";

End_program();
}
void calculator(){
  char op;
	double x;
	double y;
	cout << "inter the first number: ";
	cin >> x;
	cout << "inter the second number: ";
	cin >> y;
	cout << "inter the operator symble you want to use\n";
	cout << "+ - * /:  ";
	cin >> op;
	switch(op) {
	 case '+': cout << "the sum of " << x << " and " << y << " is: " << x+y << endl;
	 break;
	 case '-': cout << "the difference between " << x << " and " << y << " is: " << x-y << endl;
	 break;
	 case '*': cout << "the product of " << x << " and " << y << " is: " << x*y << endl;
	 break;
	 case '/':
	 if(y==0) {cout << "sorry you can't divide by zero\n"; }
	 else{ cout << "the division of " << x << " by " << y << " is: " << x/y << endl;
	 }
	 break;
	 default:
	  cout << " sorry invalid operator";
	 }
  End_program();
}
void Area_squar(){
  float length;
  cout << "Enter the length of the squar:";
  cin >> length;
  cout << "The area of the squar is " << length*length;
  End_program();
}
void ticket(){
  double age,ticket =12;
  cout << "Please enter the age \n";
  cin >> age;
  if(age<=8 || age >=65)
  ticket =6;
  cout << "Your ticket costs " << ticket << endl;
  End_program();
}
void check_vowel_consonat(){
  char alphabet;
  cout << "Enter a character to check with it's voweer or consonant:";
  cin >> alphabet;
  if(isalpha(alphabet)){
    if(alphabet == 'a'|| alphabet == 'o' || alphabet =='i' || alphabet == 'e' || alphabet =='u'||
    alphabet == 'A'|| alphabet == 'O' || alphabet =='I' || alphabet == 'E' || alphabet == 'U' )
      cout << "The character you entered is vowel leter.";
    else 
      cout << "The character you entered is consonant leter.";
  }
  else
   cout << "The character you entered is NOT an alphabet!";
  End_program();

}
void assignments(){
   string list[]{"user name" ,"print hello", "claculator","squar area","trungular area","tickt",
  "positive,nigative and zero check program","vowel ,consonant"};
  while(true){
    for (int i=1;i<=8;i++)
    { cout << i <<"-" << list[i-1] << " program\n";}
    cout <<"9-return privius\n";
    cout << "10-Exit\n";
    int choice;
    cin >> choice;
    if(cin.fail()){
     cin.clear();
     cin.ignore(numeric_limits<streamsize>::max(),'\n');
    }
    else
    {switch(choice){
        
      case 1: system("cls"); user_name();
      break;
      case 2:system("cls"); hello_shap();
      break;
      case 3:system("cls"); calculator();
      break;
      case 4:system("cls"); Area_squar();
      break;
      case 5:system("cls"); Area_trainglar();
      break;
      case 6:system("cls"); ticket();
      break;
      case 7:system("cls"); check_PNZ_number();
      break;
      case 8:system("cls"); check_vowel_consonat();
      break;
      case 9: system("cls"); return;
      break;
      case 10: system("cls"); exit(0);
      break;
    }}
    system("cls");
  }
}

void one(){
  float num1,num2;
  cout << "enter the first number:";
  cin >> num1;
  cout << "enter the second number:";
  cin >> num2;
  if(num2!=0){
    cout << num1 << " devided by " << num2 << " is " << num1/num2 << endl;
  }
  else 
  cout << "you can't devide by zero\n";
  End_program();
}
void two(){
  cout << "enter the character to display its ASCII:";
  char character;
  cin >> character;
  cout << "the charcter you enter is equal to " << int(character) << " on the ASCII taple\n";
  End_program();
}
void three(){
  cout << "the size of the data type int is " << sizeof(int) << " byts\n";
  cout << "the size of the data type double is " << sizeof(double) << " byts\n";
  cout << "the size of the data type char is " << sizeof(char) << " byts\n";
  cout << "the size of the data type float is " << sizeof(float) << " byts\n";
  End_program();
}
void four(){
  int num1,num2,temp;
  cout << "Enter the value of A:";
  cin >> num1;
  cout << "Enter the value of B:";
  cin >> num2;
  cout << "before swaping A=" <<num1 << " and B=" << num2 << endl;
  temp =num1;
  num1=num2;
  num2 =temp;
  cout << "after swaping A=" << num1 << " and B=" << num2 << endl;
  End_program();
}
void five(){
  for(int i=1;i<=7;i++){
    if(i==1||i==7)
    cout << " *****\n";
    else if(i==2||i==6)
    cout << "*  *  *  *\n";
    else if(i==3||i==5)
    cout << "*     *   *\n";
    else 
    cout << "*    ******* *******\n";
  }
  End_program();
}
void six(){
  float num1,num2;
  cout << "enter the rectanglar length:";
  cin >> num1;
  cout << "enter the recanglar width:";
  cin >> num2;
  cout << "the area of the rectanglar is " << num1*num2 << endl;
  cout << "the pratmter of the rectanglar is "<< 2*(num1+num2) << endl;
  End_program();
}
void seven(){
  string first_name, last_name;
  cout  << "enter your first name: ";
  cin >> first_name;
  cout << "enter your last name: ";
  cin >> last_name;
  cout << "hello " << last_name << " " << first_name << endl;
  End_program();
}
void eight(){
  cout << "enter a number: ";
  int num;
  cout << "number after preincrement " << ++num <<endl;
  cout << "number after postincrement " << num++ << endl;
  num+=1;
  cout << "number after increasing by 1 is " << num << endl;
  cout << "number after predecrement " << --num << endl;
  cout << "number after postdecrement " << num-- << endl;
  num-=1;
  cout << "nuber after decreasing by 1 is " << num << endl;
  End_program();
}
void nine(){
  cout << "enter the destance in kilometers: ";
  float num; 
  cin >> num;
  cout << num << " km/h equals to " << num/1.609 << "mile/h\n";
  End_program();
}
void ten(){
  int num,sum=0;
  string order[]{"first","senod","third","fourth"};
  for(int i=1;i<=4;i++){
    cout << "enter the " << order[i-1] << " number: " ;
    cin >> num;
    sum+=num;
  }
  cout << "the avrage of the four numbers is " << float(sum)/4 << endl;
  End_program();
}
void part_one(){
while(true){
  for(int i=1;i<=10;i++){
    cout << i<< "-excercise " << i << endl;
  }
  cout << "11-return to previuse\n";
  cout << "12-exit\n";
  int num;
  cin >> num;
  if(cin.fail()){
  cin.clear();
  cin.ignore(numeric_limits<streamsize>::max(),'\n');
  }
  else
  {switch (num)
    {
    case 1: system("cls"); one();
    break;
    case 2: system("cls"); two();
    break;
    case 3:system("cls"); three();
    break;
    case 4: system("cls"); four();
    break;
    case 5: system("cls"); five();
    break;
    case 6: system("cls"); six();
    break;
    case 7: system("cls"); seven();
    break;
    case 8: system("cls"); eight();
    break;
    case 9: system("cls"); nine();
    break;
    case 10: system("cls"); ten();
    break;
    }
  }
 system("cls");
 }
}

void enleven(){
  int num1,num2,num3;
  cout << "Enter the first number:";
  cin >> num1;
  cout << "Enter the second number:";
  cin >> num2;
  cout << "Enter the third number:";
  cin >> num3;
  cout << "greatest number is " << max(max(num1,num2),max(num2,num3));
  End_program();
}
void twelve(){
 cout << "type the range to find the prim numbers in that range:";
  int num;
  cin >> num;
  if(num>0)
  {
    for(int i=1;i<=num;i++){
      bool check =true;
      for(int j=1;j<i;j++){
        if(i%j==0 && j!=1){
          check=false;
          break;
        }
      }
      if(check){
        cout << i << " ";
      }
      }
  }
    else{
      cout << "invalide number!";
    }
  End_program();
}
void thirteen(){
  while (true)
  {
    int num;
    cout << "Enter a number between 1-10:";
    cin >> num;
    if(num>=1&&num<=10){
      for(int i =1;i<=10;i++){
        cout << num << "*" << i << "=" << i * num << endl;
      }
      End_program();
    }
    else
    system("cls");
  }
}
void fourteen(){
  cout << "enter the number of random numbers you want:";
  int num;
  cin >> num;
  if(num>0){
  for(int i=1;i<=num;i++){
    cout << rand() << " ";
  }
  }
  else
  cout << "invalide number";
  End_program();
}
void fifteen(){
  cout << "enter the hight of the cone:";
  float hight,radius;
  cin >> hight;
  cout << "enter the radius:";
  cin >> radius;
  if(radius>0&& hight>0){
    cout << "the volume of the cone is " << (hight*3.14*pow(radius,2))/3 << endl;
  }
  else
  cout << "invalide input\n";
  End_program();
}
void sixteen(){
  cout << "In the equasion ax²+bx+c=0 give the values of a,b and c to solve it\n";
  float a,b,c;
  cout << "a=";
  cin >> a;
  cout << "b=";
  cin >> b;
  cout << "c=";
  cin >> c;
  if(a==0){
    if(b==0)
    cout << "invalide input for a and b";
    else 
    cout << "x=" << -c/b << endl;
  }
  else{ 
    int delta =pow(b,2)-4*a*c;
    if(delta>0){
      cout << "the equasion has two diffrint real solotions\n";
      cout << (-b+sqrt(delta))/(2*a) << " and " << (-b-sqrt(delta))/(2*a) << endl; 
    }
    else if(delta==0){
      cout << "the equasion has one repeted solotion which is " << -b/(a*2) << endl;
    }
    else 
    cout << "the equasion dosn't have any real solotions\n";
  }
  End_program();
}
void seventeen(){
  string word;
  cout << "Enter 1-to change to upper case\nEnter 2-to change to lower case\n";
  int num;
  cin >> num;
  if(num==1){
    cout << "Enter string:";
    cin >> word;
    for(int i=0;i<word.length();i++){
      word[i] =toupper(word[i]);
    }
    cout << word;
  }
  else if (num==2){
    cout << "Enter string:";
    cin >> word;
    for(int i=0;i<word.length();i++){
      word[i] =tolower(word[i]);
    }
    cout << word;
  }
  else 
  cout << "invalide input\n";
  End_program();
}
void eighteen(){
  string first,second;
  cout << "enter the first string:";
  cin >> first;
  cout << "enter the second string:";
  cin >> second;
  cout << "the concatenated string is " << first + second << endl;
  End_program();
}
void nineteen(){
  int num;
  cout << "Enter the number of raws:";
  cin >> num;
  if(num>1){
    for(int i=1;i<=num;i++){
      for(int j=1;j<=i;j++){
        cout << j << " " ;
      }
      cout << endl;
    }
  }
  else
  cout << "invalide input\n";
  End_program();
}
void twinty(){
 int raws;
 cout << "Enter number of raws:";
 cin >> raws;
 for(int i =1;i<=raws;i++){
    for(int j=raws-i;j>=1;j--)
    cout <<  "  ";
    for(int j=1;j<=i;j++)
    cout << "* ";
    for(int j=1;j<i;j++)
    cout << "* ";
    cout << endl;
 }
 for(int i=1;i<raws;i++){
    for(int j=1;j<=i;j++)
    cout << "  ";
    for(int j=raws-i;j>=1;j--)
    cout << "* ";
    for(int j=raws-i;j>1;j--)
    cout << "* ";
    cout << endl;
 }
  End_program();
} 
void part_two(){
  while(true){
    for(int i=1;i<=10;i++){
      cout << i<< "-excercise " << i+10 << endl;
    }
    cout << "11-return to previuse\n";
    cout << "12-exit\n";
    int num;
    cin >> num;
    if(cin.fail()){
     cin.clear();
     cin.ignore(numeric_limits<streamsize>::max(),'\n');
    }
    else
    {switch (num)
    {
        case 1: system("cls"); enleven();
        break;
        case 2: system("cls"); twelve();
        break;
        case 3:system("cls"); thirteen();
        break;
        case 4: system("cls"); fourteen();
        break;
        case 5: system("cls"); fifteen();
        break;
        case 6: system("cls"); sixteen();
        break;
        case 7: system("cls"); seventeen();
        break;
        case 8: system("cls"); eighteen();
        break;
        case 9: system("cls"); nineteen();
        break;
        case 10: system("cls"); twinty();
        break;
        case 11: system("cls"); return;
        break;
        case 12: system("cls"); exit(0);
        break;
    }}
    system("cls");
  }
}

void twinty_one(){
  int raws;
  cout << "Enter number of raws:";
  cin >> raws;
  for(int i=1;i<=raws;i++)
  {
      int temp =1;
    for(int j=i;j<=raws;j++){
    cout << " ";}
    for(int j=1;j<=i;j++){
      if(temp/10==0)
      cout  <<" " << temp << " ";
      else 
      cout <<  " " << temp;
      temp =temp*(i-j)/j;
    }
  cout << endl;
  }
  End_program();
}
void twinty_two(){
 int raws;
 cout << "Enter number of raws:";
  cin >> raws;
  for(int i =1;i<=raws;i++){
    for(int j=1;j<=i;j++)
    cout << "  ";
    for(int j=raws-i;j>=1;j--)
    cout << "* ";
    for(int j=raws-i;j>1;j--)
    cout << "* ";
    cout << endl;
  }
  End_program();
}
void twinty_three(){
  int raws;
  cout << "Enter number of raws:";
  cin >> raws;
  for(int i=1;i<=raws;i++){
    for(int j=0;j<=i;j++)
    cout << char(64+i);
      cout << endl;
  }
  End_program();
}
void twinty_four(){
  int num;
  cout << "Enter the lenght of febanatchi sequance you want:";
  cin >> num;
  int x=0,y=1,temp;
  if(num ==0){
      cout << x;
  }
  else if(num==1){
      cout << x << "," << y;
  }
  else { cout << x << "," << y ;
  for(int i =1;i<=num;i++){
    cout << ","<< x+y ;
    temp =x;
    x=y;
    y=temp+y;

  }}
  End_program();
}
void twinty_five(){
  string word;
  cout << "Enter a string to remove nonalphabet characters:";
  cin >> word;
  for(int i =word.length()-1;i>=0;i--){
    if(!isalpha(word[i]))
      word.erase(i,1);
  }
  cout << "new string " << word;
  End_program();
}
void twinty_six(){
  string word;
  cout << "Enter a string to find its length:\n";
  cin.ignore(numeric_limits<streamsize>::max(),'\n');
  getline(cin,word);
  cout <<  "length of the string is " << word.length();
  End_program();
}
void twinty_seven(){
  string word;
  cout << "Enter a string:";
  cin.ignore(numeric_limits<streamsize>::max(),'\n');

  getline(cin,word);
  int vowel=0,consenant=0,digits=0, white_spaces=0;
  for(int i =0 ;i<word.length();i++){
    if(isalpha(word[i]))
    {
      if(toupper(word[i]) =='A'||toupper(word[i]) =='E'||toupper(word[i]) =='I'||toupper(word[i]) =='O'||toupper(word[i]) =='U')
        vowel+=1;
        else
        consenant+=1;
    } 
    else if(word[i]>='0' && word[i] <='9')
      digits+=1; 
      else if(word[i]==' ')
      white_spaces+=1;
  }
  cout << "number of vowel letters:" << vowel;
  cout << "\nnumber of consenant letters:" << consenant;
  cout << "\nnumber of digits:" << digits;
  cout << "\number of white spaces:" << white_spaces;
  cout << endl;
  End_program();
}
void twinty_eight(){
 char somble; 
 cout << "Enter a character:";
  cin >> somble;
  if(isalpha(somble))
    cout << "the character you entered is a letter\n";
  else if(somble>='0'&&somble<='9')
    cout << "the character you entered is a digit\n";
  else
    cout << "the character you entered isn't a letter nor a digit\n";
  End_program();
}
void twinty_nine(){
  int hours,minuts,secondes;
  cout << "Enter the hours:";
  cin >> hours;
  if(hours>=1 && hours<=24){
    cout << "Enter minuts:";
    cin >> minuts;
    if(minuts>=0&&minuts<=59)
    {
      cout <<"Enter seconds:";
      cin >> secondes;
      if(secondes>=0&&secondes<59){
        if(hours <=12){
         cout << "time in 12 hours format is " << hours << ":"<< minuts << ":" << secondes << " AM\n";
        }
        else
        cout << "time in 12 hours format is " << hours -12 << ":" << minuts << ":" << secondes <<  " PM\n";
        if(hours ==24)
          cout << "time in 24 hours format is " << 00 << ":" << minuts << ":" << secondes<< endl;
        else 
          cout << "time in 24 hours format is " << hours << ":" << minuts << ":" << secondes << endl;
      }
      else 
      cout << "invalide input seconds range is 0-59\n";
    }
    else
      cout << "invalide input minuts rage is 0-59\n";
  }
  else 
  cout << "invalide input hours rage is 1-24\n";
  End_program();
}
void thirty(){
  int raws;
  cout << "Enter number of raws:";
  cin >> raws;
  for(int i=1;i<=raws;i++)
  {
    for(int j=1;j<=i;j++)
    cout << " ";
    for(int j=raws;j>=i;j--)
    cout << "*";
    cout << endl;
  }
  End_program();
}
void part_three(){
  while(true){
    for(int i=1;i<=10;i++){
      cout << i<< "-excercise " << i+20 << endl;
    }
    cout << "11-return to previuse\n";
    cout << "12-exit\n";
    int num;
    cin >> num;
    if(cin.fail()){
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(),'\n');
  }
  else
    {switch (num)
    {
      case 1: system("cls"); twinty_one();
      break;
      case 2: system("cls"); twinty_two();
      break;
      case 3:system("cls"); twinty_three();
      break;
      case 4: system("cls"); twinty_four();
      break;
      case 5: system("cls"); twinty_five();
      break;
      case 6: system("cls"); twinty_six();
      break;
      case 7: system("cls"); twinty_seven();
      break;
      case 8: system("cls"); twinty_eight();
      break;
      case 9: system("cls"); twinty_nine();
      break;
      case 10: system("cls"); thirty();
      break;
      case 11: system("cls"); return;
      break;
      case 12: system("cls"); exit(0);
      break;
    } }
    system("cls");
  }
}

void thirty_one(){
  int grade;
  cout << "Enter grade(20-66):";
  cin >> grade;
  if(grade <20 || grade >66)
  cout << "invaide grade";
  else
  { grade/=10;
   cout << "you got " ;
    switch (grade)
    {
    case 6: cout << "A grade";
      break;
    case 5: cout << "B grade";
    break;
    case 4: cout << "C grade";
    break;
    case 3: cout << "D grade";
    break;
    case 2: cout << "F grade";
    }
  }
  End_program();
}
void thirty_two(){
  cout << "Enter number of students:";
  int num;
  int temp=0;
  cin >> num;
  int student[num];
  if(num>0){
    for(int i=0;i<num;i++){
      cout << "enter stdunet " << i+1 << " score:";
      cin >> student[i];
      if(student[i]>=0&& student[i]<=100)
      {
        if(student[i]>student[temp]){
           temp=i;
            
        }
      }
      else {
       cout << "invalide grade please re";
        i--;}
    }
    cout << "the hieghest grade is for student " << temp+1 << " who got " << student[temp];
  }
  else 
   cout << "invalide number of students\n";
   End_program();
}
void thirty_three(){
  string word;
  cout << "Enter a string to find how many leeters inside it:";
  cin.ignore(numeric_limits<streamsize>::max(),'\n');
  getline(cin,word);
  int letters=0;
  for(int i =0 ;i<word.length();i++){
    if(isalpha(word[i]))
    {
      letters+=1;
    }}
  cout << "number of  letters in " << word << " is " << letters;
  End_program();
}
void thirty_five(){
  int num[10];
  for(int i=0; i<10;i++){
    cout << "Enter number " << i+1 << " :";
    cin >> num[i];
  }
  cout << "original order:\n";
  for(int i=0;i<10;i++){
    cout << num[i] << " ";
  }
  cout << "order after cascading:\n";
  int temp;
  for(int i=0;i<10; i++){
    for(int j=0;j<10-i;j++){
      if(num[j]<num[j+1])
      {
        temp=num[j+1];
        num[j+1] = num[j];
        num[j]=temp;
      }
      }
  }
  for(int i=0; i<10;i++){
    cout << num[i] << " ";
  }
  End_program();
}
void thirty_six(){
  int num[7];
  int temp;
  for(int i=0;i<7;i++){
    cout << "Enter number " << i+1<< " :" ;
    cin >> num[i];
  }
  cout << "origenal order is:\n";
  for(int i=0;i<7;i++){
    cout << num[i] << " " ;
  }
  for(int i=0;i<(7/2);i++){
    temp=num[i];
    num[i]=num[6-i];
    num[6-i]=temp;
  }
  cout << "\nreverse order:\n";
  for(int i=0;i<7;i++){
    cout << num[i] << " " ;
  }
  End_program();
}
void thirty_seven(){
  int num[3][4];
  int temp;
  for(int i=0;i<3;i++){
    cout << "Enter raw " << i+1 << " elements\n";
    for(int j=0;j<4;j++){
      cout << "Enter element number " << j+1 << " :";
      cin >> num[i][j];
    }
    cout << endl;
  }
  cout << "origenal order\n";
  for(int i=0;i<3;i++){
    for(int j=0;j<4;j++){
      cout <<  num[i][j] << " ";
    }
    cout << endl;
  }
  for(int i=0;i<3/2;i++){
    for(int j=0;j<4;j++){
      temp =num[i][j];
      num[i][j]=num[2-i][j];
      num[2-i][j]=temp;
    } 
  }
  for(int i=0;i<3;i++){
    for(int j=0;j<4/2;j++){
      temp =num[i][j];
      num[i][j]=num[i][3-j];
      num[i][3-j]=temp;
    } 
  }
  cout << "revers order for both raws and colums\n";
  for(int i=0;i<3;i++){
    for(int j=0;j<4;j++){
       cout <<  num[i][j] << " ";
    }
    cout << endl;
  }
  End_program;
}
void thirty_eight(){
  char department;
  float salary;
  int experience;
  cout << "Enter departement(A,B or C):";
  cin>> department;
  department = toupper(department);
  if(department=='A')
  {
    cout << "Enter employee salary:";
    cin >> salary;
    if(!(salary<=0||salary>25000)){
      cout  << "Enter year of experice:";
      cin >> experience;
      if(!(experience<0||experience>15)){
        if(experience>=5)
        {cout << "The calculated raise is: " << salary *(2.5/100) << endl;
        cout << "the new salary is " << salary + salary *(2.5/100) << endl;}
        else
        {cout << "The calculated raise is: " << salary *(2.0/100)<< endl;
         cout << "the new salary is " << salary + salary *(2.0/100) << endl;}
      }
      else
      cout << "invalide number";
    }
    else
    cout << "invalide number";
  }
  else if(department=='B')
  {
    cout << "Enter employee salary:";
    cin >> salary;
    if(!(salary<=0||salary>25000)){
      cout  << "Enter how many workshops you attend last year:";
      cin >> experience;
      if(!(experience<0||experience>15)){
        if(experience>=5){
        cout << "The calculated raise is: " << salary *(2.0/100) << endl;
        cout << "the new salary is " << salary + salary *(2.0/100) << endl;}
        else
        {cout << "The calculated raise is: " << salary *(1.5/100) << endl;
        cout << "the new salary is " << salary + salary *(1.5/100) << endl;}
      }
      else 
      cout << "invalide number"; 
    }
    else 
      cout <<"invalide number";
  }
  else if(department=='C')
  {
    cout << "Enter employee salary:";
    cin >> salary;
    if(!(salary<=0||salary>25000)){

      cout << "The calculated raise is: " << salary *(1.0/100) << endl;
      cout << "the new salary is " << salary + salary *(1.0/100) << endl;
    }
  }
  else 
  cout << "invalide";
}
void part_four(){
  while(true){
    for(int i=1;i<=8;i++){
        cout << i<< "-excercise " << i+30 << endl;
    }
    cout << "9-return to previuse\n";
    cout << "10-exit\n";
    int num;
    cin >> num;
   if(cin.fail()){
      cin.clear();
      cin.ignore(numeric_limits<streamsize>::max(),'\n');
  }
   else
    {switch (num)
    {
      case 1: system("cls"); thirty_one();
      break;
      case 2: system("cls"); thirty_two();
      break;
      case 3:system("cls"); thirty_three();
      break;
      case 4: system("cls"); sixteen();
      break;
      case 5: system("cls"); thirty_five();
      break;
      case 6: system("cls"); thirty_six();
      break;
      case 7: system("cls"); thirty_seven();
      break;
      case 8: system("cls"); thirty_eight();
      break;
      case 9: system("cls"); return;
      break;
      case 10: system("cls"); exit(0);
      break;
    }}
    system("cls");
  }

}

void final_project(){
  while(true){
    for(int i=1;i<=3;i++){
      cout <<i <<  "-part " << i << " (excersise from " << 10*(i-1)+1 << "-" << 10*i << ")" << endl;
    }
    cout << "4-part 4 (excersise from 31 to 38)\n";
    cout << "5-return previuce\n6-Exit\n";
    int choice;
    cin >> choice;
    if(cin.fail()){
      cin.clear();
      cin.ignore(numeric_limits<streamsize>::max(),'\n');
    }
    else
    {switch (choice)
    {
    case 1: system("cls"); part_one();
    break;
    case 2: system("cls"); part_two();
    break;
    case 3: system("cls"); part_three();
    break;
    case 4: system("cls"); part_four();
    break;
    case 5: system("cls"); return;
    break;
    case 6: system("cls"); exit(0);
    break;
    }}
    system("cls");
  }
}
void practical_list(){
  while (true)
  {
  cout << "1-assignments\n";
  cout << "2-final project\n";
  cout << "3-return to previuce\n";
  cout << "4-Exit\n";
  int choice;
  cin >> choice;
   if(cin.fail()){
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(),'\n');
  }
  else
  {switch(choice){
    case 1: system("cls"); assignments();
      break;
    case 2: system("cls"); final_project();
    break;
    case 3: system("cls"); return;
    break;
    case 4: system("cls"); exit(0);
    break;
  }}
  system("cls");
  }
}