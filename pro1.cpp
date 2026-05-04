#include<iostream>
#include<cstdlib>
#include <limits>
#include<string>
#include <cmath> 
#include <iomanip> 
using namespace std;
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////	
void blan8(){
	 int bl8f;
	
	do{	
system("cls");
	  cout << "Wellcome! to calculat the total sales this month please enter the price of a book and the amount of sold books\n";
    float book_price;
    int sold_books;
    cout << "book price:";
    cin >> book_price;
    cout << "amount of books sold this month:";
    cin >> sold_books;
    cout << "The total amount of sales this month is:" << sold_books*book_price;
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl8f){
	switch(bl8f){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void blan7(){
	 int bl7f;
	
	do{
	
system("cls");
	 cout << "Wellcome! to calculat the avrage of three numbers please enter their values\n";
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

	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl7f){
	switch(bl7f){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void blan6(){
	 int bl6f;
	
	do{
	
system("cls");
	  cout << "Wellcome! to calculat the area of a circle please enter the radius value.\n";
    double radius;
    
    cout << "radius value: ";
    cin >> radius;
    cout << "The area of the circle is " << 3.14 * pow(radius,2);
    
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl6f){
	switch(bl6f){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void blan5(){
	 int bl5f;
	
	do{
	
system("cls");
	  cout << "Wellcome! to calculate the length of C  in the Pythagorean theorem, please enter A and B valuse\n";
   float A;
   float B;
    cout << "enter A value: ";
    cin >> A;
    cout << "enter B value: ";
    cin >> B;
    cout << "The length of C is aqaule to " << sqrt(pow(A,2)+pow(B,2));

	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl5f){
	switch(bl5f){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void blan4(){
	 int bl4f;
	
	do{
	
system("cls");
	
 cout << "Enter the price: ";
    float price;
    cin >> price;
    cout << "The total price after the taxt is " << price+(price*.15);

	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl4f){
	switch(bl4f){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void blan3(){
	 int bl3f;
	
	do{
	
system("cls");
	  cout << "enter time in minutes to convert it to seconds\n";
    float time;
    cin >> time;
    cout << time << " minutes is aquale to " << time*60 << " seconds.";
    

	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl3f){
	switch(bl3f){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void blan2(){
	 int bl2f;
	
	do{
	
system("cls");
	 cout << "Wellcome! to calculat your age in 2024 please enter your birth year\n";
    cout << "Birht year: ";
    int birth_year;
    cin >> birth_year;
    cout << "You are " << 2024-birth_year << " years old.";


	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl2f){
	switch(bl2f){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void blan1(){
	 int bl1f;
	
	do{
	
system("cls");
	 cout << "Wellcome! to calculat the area of a traingelar, please enter the height and base\n";
    cout << "Height: ";
    double height;
    double base;
    cin >> height;
    cout << "Base: ";
    cin >> base;
    cout << "The area of the traingle is " << base*height*.5;
    
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl1f){
	switch(bl1f){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void Blal1(){
		int so1;
	do{

		system("cls");
		cout<<"\n* Choose from the prodram *\n";
	cout<<"1- Draw IPO Chart, design algorithm (write Pseudo code), and draw flowchart for the following problems\n";
	cout<<"2. Calculate your age. (age= current year-birth year)\n";
	cout<<"3. Convert from minute to second. S=(M*60). \n";
	cout<<"4. Calculate and print Total price With Tax = 0.15\n";
	cout<<"5. Calculate the Pythagorean theorem to Find the Length of C according to the law \n";
	cout<<"6. Calculate the area of a circle for a given value of radius (r), where area of circle\n";
	cout<<"7. Calculate average of three numbers.\n";
	cout<<"8. Calculate and print the total amount of sale, where two numbers are given. The first number \n(U) represents the unit price of a book and the second number (Q) represents the quantity of \nthe books sold. \n";
	cout<<"9-go beak\n";
	cout<<"10-Exit\n";
	cout<<">> ";
	if(cin>>so1){

	switch(so1){
    case 1:blan1();break;  
    case 2:blan2();break;
    case 3:blan3();break;
    case 4:blan4();break; 
	case 5:blan5();break; 
	case 6:blan6();break; 
	case 7:blan7();break; 
	case 8:blan8();break; 
	case 9:return ;break;
	case 10:exit(0);break;	
	}
		}else{
				cout<<"Incorrect entry, Please restart the program";exit(0);
		}
		}while(true);

}
void bla6(){
int bl6q;
	
	do{
	
system("cls");
	  cout << "enter a character to chick wether it's an alpabet or not.\n";
    char alpha;
    cin >> alpha;
    if((alpha >='a' && alpha <='z') || (alpha >='A' && alpha <= 'Z')){
        cout << "the charcater you entered is an alphabet.\n";
    }
    else{cout << "the charcter you entered is not an alphabet.\n";}
    

	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl6q){
	switch(bl6q){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void bla5(){
int bl5q;
	
	do{
	
system("cls");
	
  cout << "enter a number to check wither it's odd or even.\n";
    int num;
    cin >> num;
    if(num!=0){
    if(num % 2){cout << "the number you entered is odd.\n";}
    else {cout << "the number you entered is even.\n";}
    }
    else{cout << "the number you entered is zero.\n";}

	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl5q){
	switch(bl5q){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void bla4(){
int bl4q;
	
	do{
	
system("cls");
	
  cout << "enter a number to check wither it's divisible by 5.\n";
    int num;
    cin >> num;
    if(num % 5 ==0){cout << "the number you entered is divisible by 5.\n";}
    else {cout << "the number you entered is not divisible by 5.\n";}

	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl4q){
	switch(bl4q){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void bla3(){
int bl3q;
	
	do{
	
system("cls");
	 float num;
    cout << "please enter the number to check wither it's positive,nagative or zero\n";
    cin >> num;
    if(num==0){cout << "the number you entered is zero\n";}
    else if(num>0){cout << "the number you entered is positve.\n";}
    else{cout << "the number you entered is nagative.\n";}
    
    

	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl3q){
	switch(bl3q){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void bla2(){
 int bl2q;
	
	do{
	
system("cls");
	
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
   
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl2q){
	switch(bl2q){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void bla1(){
 int bl1q;
	
	do{
	
system("cls");
	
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
   
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl1q){
	switch(bl1q){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void Blal2(){
		int so11;
	do{

		system("cls");
		cout<<"\n* Choose from the prodram *\n";
	cout<<"1. Check whether a number is negative, positive or zero\n";
	cout<<"2. Input three numbers and find the maximum between the given three numbers\n";
	cout<<"3. Check whether a number is negative, positive or zero. \n";
	cout<<"4. Check whether a number is divisible by 5.\n";
	cout<<"5. Check whether a number is even or odd \n";
	cout<<"6. Check whether a character is alphabet or not.\n";
	cout<<"7-go beak\n";
	cout<<"8-Exit\n";
	cout<<">> ";
	if(cin>>so11){

	switch(so11){
    case 1:bla1();break;  
    case 2:bla2();break;
    case 3:bla3();break;
    case 4:bla4();break; 
	case 5:bla5();break; 
	case 6:bla6();break; 
	case 7:return ;break;
	case 8:exit(0);break;	
	}
		}else{
				cout<<"Incorrect entry, Please restart the program";exit(0);
		}
		}while(true);
}
void bl10(){
int bl310;
	
	do{
	
system("cls");
	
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
   if((num1 >=0 && num2>=0) || (num1 <0 && num2<0)){
   cout << "the multiplcation of the first number and the second number is " << temp << endl;
   }else {
   cout << "the multiplcation of the first number and the second number is " << -temp << endl;
   }

	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl310){
	switch(bl310){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);	
}
void bl9(){
int bl39;
	
	do{
	
system("cls");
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
   
    
 
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl39){
	switch(bl39){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);	
}
void bl8(){
int bl38;
	
	do{
	
system("cls");
	
   cout << "enter the hieght: ";
  float hieght;
  cin >> hieght;
  float area = hieght*3;

  for (int i=0; i<6; i++){
    cout << "the area is " << area << endl;
  }
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl38){
	switch(bl38){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);	
}
void bl7(){
int bl37;
	
	do{
	
system("cls");
	
  for (int i=1;i<=12; i++){
        for(int j=i;j<=12;j++){
            cout << i << " * " << j << " = " << i*j << endl;
        }
    }
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl37){
	switch(bl37){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);	
}
void bl6(){
int bl36;
	
	do{
	
system("cls");
	  int sum=0;

   for ( int i = 2; i<=10; i+=2)
   {
    cout << i<< endl;
    sum =sum +i;
   }
   cout << "the sumation of the event numbers above is " << sum ;
   
 
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl36){
	switch(bl36){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);	
}
void bl5(){
int bl35;
	
	do{
	
system("cls");
	 cout << "enter the radius of the circle to calculate the area and print it three times\n";
  cout << "radius = ";
  float radius;
  cin >> radius;
  float area = 3.14*pow(radius,2);
  for(int i=0; i<3; i++){
    cout << "the area of the circle is " << area << endl;

  }

 
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl35){
	switch(bl35){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);	
}
void bl4(){
int bl34;
	
	do{
	
system("cls");
	   cout << "enter a number between 1 and 50 to calculate the summation of the first 10 numbers (the number you entered plus nine numbers after it)\n";
    int num; 
    cin >> num;
    int sum=0;
    if (num>0 && num<=50){
   for ( int i = 0; i <10; i++)
   {  sum =sum+num +i;
   }
   cout << "the sumation is " << sum << endl;
    }
    else{cout << "the number you entered is not between 1 and 50";}
    
 
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl34){
	switch(bl34){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);	
}
void bl3(){
int bl33;
	
	do{
	
system("cls");
	 for ( int i = 1; i<=5; i++)
   {
    cout << 5*i<< endl;
   }
   
 
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl33){
	switch(bl33){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);	
}
void bl2(){
int bl32;
	
	do{
	
system("cls");
	
 
   for ( int i = 2; i<=10; i+=2)
   {
    cout << i<< endl;
   }
   
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl32){
	switch(bl32){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);	
}
void bl1(){
int bl31;
	
	do{
	
system("cls");
	 cout << "enter your name to print it five times\n";
   string name;
   cin >> name;
   for ( int i = 0; i < 5; i++)
   {
    cout << "your name is " << name << endl;
   }
   
 
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>bl31){
	switch(bl31){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);	
}
void Blal3(){
		int so31;
	do{

		system("cls");
		cout<<"\n* Choose from the prodram *\n";
	cout<<"1. Read and print your name 5 times\n";
	cout<<"2. Print the even numbers from 0 to 10\n";
	cout<<"3. Calculate the multiplication of 5(from 1 to 5). \n";
	cout<<"4. Find the summation of first 10 numbers. (from 1 to 50)\n";
	cout<<"5. Calculate area of Circle 3 times \n";
	cout<<"6. Print the even numbers from 0 to 10 and summation.\n";
	cout<<"7. Print the even numbers from 0 to 10 and summation.\n";
	cout<<"8. Print the even numbers from 0 to 10 and summation.\n";
	cout<<"9. Print the even numbers from 0 to 10 and summation.\n";
	cout<<"10. Print the even numbers from 0 to 10 and summation.\n";
	cout<<"11-go beak\n";
	cout<<"12-Exit\n";
	cout<<">> ";
	if(cin>>so31){

	switch(so31){
    case 1:bl1();break;  
    case 2:bl2();break;
    case 3:bl3();break;
    case 4:bl4();break; 
	case 5:bl5();break; 
	case 6:bl6();break; 
	case 7:bl7();break;
	case 8:bl8();break;
	case 9:bl9();break;
	case 10:bl10();break;
	case 11:return ;break;
	case 12:exit(0);break;	
	}
		}else{
				cout<<"Incorrect entry, Please restart the program";exit(0);
		}
		}while(true);
}
void Blal(){
	
		do{
				int bl;
		cout<<"\n* Choose from the Assignment *\n";
		cout<<" 1-Sequence control structure programs \n";
		cout<<" 2-Branching(selection)cotrol structure\n";
		cout<<" 3-Reqetition control\n";
		cout<<" 4-go beak\n";
		cout<<" 5-Exit\n";
		cout<<">> ";
		if(cin>>bl){
			switch(bl){
				case 1:Blal1();break;
				case 2:Blal2();break;
				case 3:Blal3();break;
				case 4:return ;break;
				case 5:exit(0);break;
				default:cout<<"Incorrect entry\n";break;
				
			}}else{
		
				cout<<"Incorrect entry, Please restart the program";exit(0);
			
				}
					system("cls");
		}while(true);
			  
	}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////	
void ass11(){  				//lab Manual #2 Assignment #1
    
   int ww;
	
	do{
	
system("cls");
	cout<<"Assignment #1:\n\n ";
		cout<<"coding(Use comments wherever applicable: )\n";
	cout<<"\t\t        Hello   \n";
	cout<<"\t\t    Hello    Hello\n";
	cout<<"\t\tHello   Hello    Hello\n";
	cout<<"\t\t    Hello    Hello\n";
	cout<<"\t\t        Hello   \n";
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>ww){
	switch(ww){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);

}
void ass21(){							//lab Manual #2 Assignment #2
    
   int ww2;
	
	do{
	
system("cls");
	cout<<"Assignment #2:\n\n ";
		cout<<"This is the second Assignment\n";
	cout<<"There were some syntax errors in it that I fix them\n";
	cout<<"syntax errors are due to the violation of the grammar of c++\n";
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>ww2){
	switch(ww2){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);

}
void lab1(){				//lab Manual #2
    int l1e;
    do{
        system("cls");
        cout<<"1-Assignment 1\n";
        cout<<"2-Assignment 2\n";
        cout<<"3-go beak\n";
        cout<<"4-Exit\n";
        cout<<">>";
        if(cin>>l1e){
            switch(l1e){
                case 1:ass11();break;
                case 2:ass21();break;
                case 3:return ;break;
                case 4:exit(0);break;


            }

        }
        else{cout<<"Incorrect entry, Please restart the program";exit(0);	}
    }while(true);


}
void lab2(){			//Lab Manual # 3 Assignment #1 
    
   int ew2;
	int  num1,num2,sum;
	do{
	
system("cls");
	cout<<"Assignment #2:\n\n ";
	cout<<"Write a C++ program to produce calculator to add,sub,mult and divide tow integers numbers?\n\n";
	
	cout<<"enter the first number:";
	cin>>num1;
	cout<<"ener the second number:";
	cin>>num2;
	sum=num1+num2;
	cout<<num1<<"+"<<num2<<"="<<sum<<endl;
	sum=num1-num2;
	cout<<num1<<"-"<<num2<<"="<<sum<<endl;
	sum=num1*num2;
	cout<<num1<<"*"<<num2<<"="<<sum<<endl;
	sum=num1/num2;
	cout<<num1<<"/"<<num2<<"="<<sum<<endl;
	
	
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	
	cout<<" >>";
	if(cin>>ew2){
	switch(ew2){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);

}
void ass23(){ 								//Lab3 Lab Manual # 4&5 	Assignment #3
    
   int ww32;
	
	do{
	
system("cls");
	int num;
	cout<<"write a C++ program that enter number by user and pint if this number is positive even number or negative even numbe or positive odd numbe pr negatinve odd number?\n";
	cout <<"Enter a number: \n";
	cin>>num;
	if (num>0)
	{
		if (num%2==0)
			cout <<"This number is positive even number \n";
		else
			cout <<"This number is positive odd number \n";	
	}
	else
	{
		if(num%2==0)
			cout <<"This number is negative even number \n";
		else
			cout<<"This number is negative odd number \n ";
	}
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>ww32){
	switch(ww32){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);

}
void ass33(){            	//Lab3 Lab Manual # 4&5 	Assignment #2
    
   int ww323;
	
	do{
	
system("cls");
cout<<"chande the ticket.cpp program such that it displays $6 for people who are 8years old or younger OR 65 Years or older\n";
	int N;
	cout<<"Enter the age: \n";
	cin>>N;
	if(N<=8 || N>=65)
	{
		cout<<"The ticket price is $6 \n";
	}
	else
	{
		cout<<"Ticket price is $12";// This price is for people whose age are not 8 years old or younger Or 65 years or older
	}
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>ww323){
	switch(ww323){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);

}
void ass13(){					//Lab3 Lab Manual # 4&5 	Assignment #1
    
   int ww3;
	
	do{
	
system("cls");
char ch;
cout<<"write aprogram that checks the letter if it is vowel or consonant \n";
	cout <<"Enter a character: \n";
	cin>>ch;
	if(isalpha(ch))//here I use isalpha function to check if the input is an alphabetic character. 
	{
		ch=tolower(ch);//here I use tolower function to convers the character to lowercase to simplify the comparison 
		if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
			cout<<ch<<"  is a vowel. \n";
		else 
			cout<<ch<<"  is a consonant. \n";
	}
	else 
		cout <<"Please enter a valid alphabet. \n";
		
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>ww3){
	switch(ww3){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{system("cls");
	cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);

}
void lab3(){			//Lab Manual # 4&5 
    int l1e3;
    do{
        system("cls");
        cout<<"1-Assignment 1\n";
        cout<<"2-Assignment 2\n";
        cout<<"3-Assignment 2\n";
        cout<<"4-go beak\n";
        cout<<"5-Exit\n";
        cout<<">>";
        if(cin>>l1e3){
            switch(l1e3){
                case 1:ass13();break;
                case 2:ass23();break;
                case 3:ass33() ;break;
                case 4:return ;break;
                case 5:exit(0);break;


            }

        }
        else{cout<<"Incorrect entry, Please restart the program";exit(0);	}
    }while(true);


}
void lab41(){					//Lab3 Lab Manual # 6	Assignment #1
 int dss;
	
	do{
	
system("cls");
cout<<"//  C++ program that print these series  5 10 15 20..... 100.\n";
		int i=5;
	while (i<=100)
	{
	cout<<i<<" ";
		i+=5;
	} 
     
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>dss){
	switch(dss){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);

}
void lab4a2(){						//Lab3 Lab Manual # 6	Assignment #2
int dss;
	
	do{
	
system("cls");
cout<<"a C++ program that  enter 15  number  and print the product  of numbers?\n";
	int num,i=1;
	double product=1;
	while(i<=15)
	{
		cout<<"Enter an integer number: \n";
		cin>>num;
		i++;
			product*=i;

	}
	cout <<"The product of the numbers: "<<product<<"\n";
	
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>dss){
	switch(dss){
	case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);

}
void lab4(){            	//Lab Manual # 6
 int wee;
    do{
        system("cls");
        cout<<"1-Assignment 1\n";
        cout<<"2-Assignment 2\n";
        cout<<"3-go beak\n";
        cout<<"4-Exit\n";
        cout<<">>";
        if(cin>>wee){
            switch(wee){
                case 1:lab41();break;
                case 2:lab4a2();break;
                case 3:return ;break;
                case 4:exit(0);break;


            }

        }
        else{cout<<"Incorrect entry, Please restart the program";exit(0);	}
    }while(true);

}
void lab51(){
  
   int lab511;
	
	do{
	
system("cls");

cout<<"Given the run of the following C++ code fragment if the user inputs 3,7,12 and5 \n";
	int n,time,total,curr;
	cout<<"how many time ";
	cin>>time;
	total=0;
	for(n=1;n<=time;n++){
		cout<<"enter the int ";
		cin>>curr;
		total=total+curr;
		cout<<curr<<"		"<<total<<endl;
	}
	
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	
	cout<<" >>";
	if(cin>>lab511){
	switch(lab511){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);	
}
void lab52(){
	  int lab521;
	
	do{
	
system("cls");
cout<<"what is printed by the following C++  program fragment if the user enters 27?\n";
		int num;
	int divisor=1;
	int flag=0;
	cout<<"Please enter a number: ";
	cin>>num; //num is =27
	while(!flag)
	{
		if((num%divisor)==0){
	
			flag=1;
			divisor=divisor+1;
			if(divisor==num)flag=1;
			cout<<"Help me please!"<<endl;
		}
		if(divisor==num){
		cout<<"I hate computers!"<<endl;}
		else
		cout<<"i love computers!"<<endl;
		
	}
	
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	
	cout<<" >>";
	if(cin>>lab521){
	switch(lab521){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void an4d(){
int v1h;
	
	do{
	
system("cls");
for(int i=1;i<=5;i++){
	for(int d=0;d<i;d++){
		cout<<"*"<<endl;
	}
}
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>v1h){
	switch(v1h){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);

}
void an3c(){
int v2h;
	
	do{
	
system("cls");int n=5;
int r=1;
do{
	cout<<r<<"**";
	r=r+2;
}while(r<=n);
cout<<r;
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>v2h){
	switch(v2h){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void an2b(){
 int vh;
	
	do{
	
system("cls");
for(int i=10;i>4;i--){
	cout<<"i"<<" ";
}
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>vh){
	switch(vh){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void an1a(){
	 int hn;
	
	do{
	
system("cls");
	
for(int j=20;j<=5;j=j-4){
	cout<<"Again\n";
}
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>hn){
	switch(hn){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void lab53(){
int hhg,w1;
	do{

		system("cls");
		cout<<"what is printed by each of the following program fragments\n";
	cout<<"1-a\n";
	cout<<"2-b\n";
	cout<<"3-c\n";
	cout<<"4-d\n";
	cout<<"5-go beak\n";
	cout<<"6-Exit\n";
	cout<<">> ";
	if(cin>>hhg){
	switch(hhg){
    case 1:an1a();break;  
    case 2:an2b();break;
    case 3:an3c();break;
    case 4:an4d();break;  
	case 5:return ;break;
	case 6:exit(0);break;	
	}
		}else{
				cout<<"Incorrect entry, Please restart the program";exit(0);
		}
		}while(true);
}
void lab54(){
	 
   int iio;
	
	do{
	
system("cls");

cout<<"write the code fragment (not a complete program)the print the frist n positive integers\nsuch that each integer is preceded by two asterisks\n for examle, ifn=3 then the output would be **1**2**3\nif n=5 then the output would be **1**2**3**4**5 \n";
	int d;
cout<<"enter the number";
cin>>d;
for(int i=1;i<=d;i++){
		cout<<"**"<<i;
}

	
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	
	cout<<" >>";
	if(cin>>iio){
	switch(iio){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void an5a(){
	
int v12h;
	
	do{
	
system("cls");
int m=5;
while(m>=1){
	cout<<"m="<<m<<endl;
	m=m-2;
}
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>v12h){
	switch(v12h){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void an5b(){
	
int v112h;
	
	do{
	
system("cls");
int sum=8;
while(sum<10){
	sum--;
	cout<<"sum="<<sum<<" \n the loops is no end";break;
}
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>v112h){
	switch(v112h){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void lab55(){
int h1hg;
	do{

		system("cls");
		cout<<"what is printed by the following while loops\n";
	cout<<"1-a\n";
	cout<<"2-b\n";
	cout<<"3-go beak\n";
	cout<<"4-Exit\n";
	cout<<">> ";
	if(cin>>h1hg){
	switch(h1hg){
    case 1:an5a();break;  
    case 2:an5b();break;
	case 3:return ;break;
	case 4:exit(0);break;	
	}
		}else{
				cout<<"Incorrect entry, Please restart the program";exit(0);
		}
		}while(true);

}
void lab5(){
	int e7n8;
	do{

		system("cls");
		cout<<"Assignment#1:\n";
	cout<<"1-answer 1\n";
	cout<<"2-answer 2\n";
	cout<<"3-answer 3\n";
	cout<<"4-answer 4\n";
	cout<<"5-answer 5\n";
	cout<<"6-go beak\n";
	cout<<"7-Exit\n";
	cout<<">> ";
	if(cin>>e7n8){

	switch( e7n8){
    case 1: lab51();break;  
    case 2: lab52();break;
    case 3: lab53();break;
    case 4: lab54();break; 
	case 5: lab55();break; 
	case 6:return ;break;
	case 7:exit(0);break;	
	}
		}else{
				cout<<"Incorrect entry, Please restart the program";exit(0);
		}
		}while(true);
}
void Enes1(){
	int en1;
	do{

		system("cls");
		cout<<"Choose from the labs\n";
	cout<<"1-Lab 2\n";
	cout<<"2-Lab 3\n";
	cout<<"3-Lab 4&5\n";
	cout<<"4-Lab 6\n";
	cout<<"5-lab 7&8\n";
	cout<<"6-go beak\n";
	cout<<"7-Exit\n";
	cout<<">> ";
	if(cin>>en1){

	switch(en1){
    case 1: lab1();break;  
    case 2: lab2();break;
    case 3: lab3();break;
    case 4: lab4();break; 
	case 5: lab5();break; 
	case 6:return ;break;
	case 7:exit(0);break;	
	}
		}else{
				cout<<"Incorrect entry, Please restart the program";exit(0);
		}
		}while(true);
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////	
void En1(){
	int i1io;
	
	do{
	
system("cls");

cout<<".Write a program in C++ to divide two numbers and print on the screen?\n";
		
    double n1, n2,result;

    cout << "Please Insert The First Number :\n";
    cin >> n1;
    cout << "Please Insert The Second Number :\n";
    cin >> n2;
    result = n1 / n2;
    cout << "\n The quotient of " << n1 << " and " << n2 << " is " << result;
    cin.get();
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	
	cout<<" >>";
	if(cin>>i1io){
	switch(i1io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En2(){
	int i2io;
	
	do{
	
system("cls");

cout<<".Write a program in C++ to display ASCII value of character?\n";
	  char c;

    cout << "Press Enter key...\n";
    c = cin.get();
    cout << "The ASCII value of character [" << c << "] is: " << int(c);
    cin.get();
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	
	cout<<" >>";
	if(cin>>i2io){
	switch(i2io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En3(){
	int i3io;
	
	do{
	
system("cls");

cout<<"Write a program in C++ to Find Size of int, float, double and char in Your program?\n";
	  cout << "Size of int: " << sizeof(int) << " bytes\n" ;
    cout << "Size of float: " << sizeof(float) << " bytes\n" ;
    cout << "Size of double: " << sizeof(double) << " bytes\n" ;
    cout << "Size of char: " << sizeof(char) << " byte\n" ;
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i3io){
	switch(i3io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En4(){
	int i4io;
	
	do{
	
system("cls");

cout<<".Write a program in C++ to swap tow numbers?\n";
		int a, b, helper;
	cout << "Insert First Number :\n";
	cin >> a;
	cout << "Insert Second Number :\n";
	cin >> b;
	cout << "Before Swapping :\n";
	cout << " a = " << a << " , b = " << b << "\n";
	helper=a;
	a = b;
	b = helper;
	cout << "After Swapping :\n";
	cout << " a = " << a << " , b = " << b << "\n";
	cin.get();	
   
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	
	cout<<" >>";
	if(cin>>i4io){
	switch(i4io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En5(){
	int i5io;
	
	do{
	
system("cls");

cout<<".Write a program in C++ to print the following pattern Sample Output:\n";
	  
        cout << "XXXXX\n";
        cout << "X\tX\tX\tX\n" ;
        cout << "X\t\tX\tX\n" ;
        cout << "X\tXXXXXXX\tXXXXXXX\n";
        cout << "X\t\tX\tX\n";
        cout << "X\tX\tX\tX\n";
        cout << "XXXXX\n";
        cin.get();
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	
	cout<<" >>";
	if(cin>>i5io){
	switch(i5io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En6(){
	int i6io;
	
	do{
	
system("cls");

cout<<".Write a program in C++ to print the area and perimeter of a rectangle.\n";
	  cout << "Size of int: " << sizeof(int) << " bytes\n" ;
    cout << "Size of float: " << sizeof(float) << " bytes\n" ;
    cout << "Size of double: " << sizeof(double) << " bytes\n" ;
    cout << "Size of char: " << sizeof(char) << " byte\n" ;
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i6io){
	switch(i6io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En7(){
	int i7io;
	
	do{
	
system("cls");

cout<<".Write a language program in C++ which accepts the user's first and last name and print them in reverse order with a space between them?\n";
		 string firstName, lastName;

   
    cout << "Enter your first name: \n";
    cin >> firstName;
    cout << "Enter your last name: \n";
    cin >> lastName;
    string reversedName = lastName + " " + firstName;
    cout << "name in reverse is: \n" << reversedName ;
    cin.get();
   
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	
	cout<<" >>";
	if(cin>>i7io){
	switch(i7io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En8(){
	int i8io;
	
	do{
	
system("cls");

cout<<".Write a program in C++ to display the operation of pre and post increment and decrement?\n";
	   int n1, op;
    string  str_op;
    cout << " Insert the Number :\n";
    cin >> n1;

    

    do {
        cout << " [1] Post increment :\n";
        cout << " [2] Pre increment :\n";
        cout << " [3] increasing :\n";
        cout << " [4] Post decrement :\n";
        cout << " [5] Pre decrement :\n";
        cout << " [6] decreasing :\n";
        cout << " Press Any thing else to exit ..\n";
        cin >> op;
        if (op == 1)
        {
            n1 ++;
            str_op = "Post increment";
        }
        else if (op == 2)
        {
            ++n1;
            str_op = "Pre increment";
        }
        else if (op==3)
        {
            n1 += 1;
            str_op = "increasing";
        }
        if (op == 4)
        {
            n1--;
            str_op = "Post decrement";
        }
        else if (op == 5)
        {
            --n1;
            str_op = "Pre decrement";
        }
        else if (op == 6)
        {
            n1 -= 1;
            str_op = "decreasing";
        }
        cout << " After " << str_op << " by 1 The number is : " << n1 << "\n";

    } while (op==1 || op==2 || op == 3 ||op == 4 || op == 5 || op == 6);
   
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	
	cout<<" >>";
	if(cin>>i8io){
	switch(i8io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En9(){
	int i9io;
	
	do{
	
system("cls");

cout<<".Write a program in C++ that converts kilometers per hour to miles per hour\n";
	 double km;
    cout << "Enter The Distance in kilometers: \n";
    cin >> km;
    double miles = km * 0.621371;
    cout << km << " The "<<km <<"km/hr. means " << miles << " miles/hr." ;
    cin.get();
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i9io){
	switch(i9io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En10(){
	int i10io;
	
	do{
	
system("cls");

cout<<".Write a program in C++ to compute the total and average of four numbers?\n";
		
    double num1, num2, num3, num4;
    double total, average;

   
    cout << "Input 1st two numbers : \n";
    cin >> num1 >> num2 ;
    cout << "Input last two numbers : \n";
    cin >> num3 >> num4;
    total = num1 + num2 + num3 + num4;
    average = total / 4;
    cout << "The Total of four numbers is : " << total << endl;
    cout << "The Average of four numbers is : " << average << endl;
    cin.get();
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	
	cout<<" >>";
	if(cin>>i10io){
	switch(i10io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En11(){
	int i11io;
	
	do{
	
system("cls");

cout<<"Write a C++ program that prompts the user to input three integer values and find the greatest value of the three values?\n";
	   int num1, num2, num3;

   
    cout << "Enter three ints: ";
    cin >> num1 >> num2 >> num3;


    int greatest;
    if (num1 >= num2 && num1 >= num3) {
        greatest = num1;
    }
    else if (num2 >= num1 && num2 >= num3) {
        greatest = num2;
    }
    else {
        greatest = num3;
    }

   
    cout << "The greatest number is: " << greatest ;
    cin.get();
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	
	cout<<" >>";
	if(cin>>i11io){
	switch(i11io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            return false; 
        }
    }
    return true; 
}
void En12(){
	int i12io;
	
	do{
	
system("cls");

cout<<".Write a C++ program to find prime numbers ?\n";
	   int limit;

  
    cout << "Enter the limit to find prime numbers: ";
    cin >> limit;

    cout << "Prime numbers up to " << limit << " are: ";

   
    for (int i = 0; i <= limit; ++i) {
        if (isPrime(i)==true) {
            cout << i << " ";
        }
    }
   

    
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i12io){
	switch(i12io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En13(){
	int i13io;
	
	do{
	
system("cls");

cout<<".Write a program in C++ that takes a number as input and printsits multiplication table up to 10?\n";
			int n;
	cout << " Input a number :\n";
	cin >> n;
	for (int i = 1; i <= 10;i++)
	{
		cout << n << " x " << i << " = "<< n * i<<"\n";
	}

	cin.get();
   
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	
	cout<<" >>";
	if(cin>>i13io){
	switch(i13io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En14(){
	int i14io;
	
	do{
	
system("cls");

cout<<"Write a program in C++ for random number generator?\n";
	  cout << "The 10 Random Numbers are : \n";
    for (int i = 0; i < 10; ++i) {
        int randomNumber  = (rand() % 10) + 1;  // Generate a random number
        cout << randomNumber << " \n";

    }
    cin.get();
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	
	cout<<" >>";
	if(cin>>i14io){
	switch(i14io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En15(){
	int i15io;
	
	do{
	
system("cls");

cout<<"C++ program for Calculation of the surface and the volume of a cone\n";
	  const double PI = 3.141592653589793; 
    double radius, height, volume, lateralSurfaceArea, totalSurfaceArea, slantHeight;
    
    cout << "Enter the radius of the cone (greater than 0): \n";
    cin >> radius;

    if (radius <= 0) {
        cout << "Error: Radius must be greater than 0.\n" ;
       
    }

    cout << "Enter the height of the cone (greater than 0): \n";
    cin >> height;

    if (height <= 0) {
        cout << "Error: Height must be greater than 0. \n" ;
       
    }

    slantHeight = sqrt(pow(radius, 2) + pow(height, 2));

   
    volume = (PI * pow(radius, 2) * height) / 3;

   
    lateralSurfaceArea = PI * radius * slantHeight;

    
    totalSurfaceArea = PI * radius * (radius + slantHeight);

    
    cout << fixed << setprecision(2); 
    cout << "The volume of the cone is: " << volume << " cubic units.\n";
    cout << "The lateral surface area of the cone is: " << lateralSurfaceArea << " square units.\n";
    cout << "The total surface area of the cone is: " << totalSurfaceArea << " square units.\n";

    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i15io){
	switch(i15io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En16(){
	int i16io;
	
	do{
	
system("cls");
	 cout << "In the equasion axAï¿½+bx+c=0 give the values of a,b and c to solve it\n";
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
cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i16io){
	switch(i16io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En17(){
	int i17io;
	
	do{
	
system("cls");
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
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i17io){
	switch(i17io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En18(){
	int i18io;
	
	do{
	
system("cls");
	 string first,second;
  cout << "enter the first string:";
  cin >> first;
  cout << "enter the second string:";
  cin >> second;
  cout << "the concatenated string is " << first + second << endl;
  
	cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i18io){
	switch(i18io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En19(){
	int i19io;
	
	do{
	
system("cls");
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
  
cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i19io){
	switch(i19io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En20(){
	int i20io;
	
	do{
	
system("cls");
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
cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i20io){
	switch(i20io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En21(){
	int i21io;
	
	do{
	
system("cls");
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

    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i21io){
	switch(i21io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En22(){
	int i22io;
	
	do{
	
system("cls");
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
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i22io){
	switch(i22io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En23(){
	int i23io;
	
	do{
	
system("cls");
 int raws;
  cout << "Enter number of raws:";
  cin >> raws;
  for(int i=1;i<=raws;i++){
    for(int j=0;j<=i;j++)
    cout << char(64+i);
      cout << endl;
  }
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i23io){
	switch(i23io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En24(){
	int i24io;
	
	do{
	
system("cls");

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
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i24io){
	switch(i24io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En25(){
	int i25io;
	
	do{
	
system("cls");

string word;
  cout << "Enter a string to remove nonalphabet characters:";
  cin >> word;
  for(int i =word.length()-1;i>=0;i--){
    if(!isalpha(word[i]))
      word.erase(i,1);
  }
  cout << "new string " << word;
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i25io){
	switch(i25io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En26(){
	int i26io;
	
	do{
	
system("cls");

string word;
  cout << "Enter a string to find its length:\n";
  cin.ignore(numeric_limits<streamsize>::max(),'\n');
  getline(cin,word);
  cout <<  "length of the string is " << word.length();
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i26io){
	switch(i26io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En27(){
	int i27io;
	
	do{
	
system("cls");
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
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i27io){
	switch(i27io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En28(){
	int i28io;
	
	do{
	
system("cls");
char somble; 
 cout << "Enter a character:";
  cin >> somble;
  if(isalpha(somble))
    cout << "the character you entered is a letter\n";
  else if(somble>='0'&&somble<='9')
    cout << "the character you entered is a digit\n";
  else
    cout << "the character you entered isn't a letter nor a digit\n";
  
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i28io){
	switch(i28io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En29(){
	int i29io;
	
	do{
	
system("cls");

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
  
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i29io){
	switch(i29io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En30(){
	int i30io;
	
	do{
	
system("cls");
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

    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i30io){
	switch(i30io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En31(){
	int i31io;
	
	do{
	
system("cls");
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

    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i31io){
	switch(i31io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En32(){
	int i32io;
	
	do{
	
system("cls");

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
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i32io){
	switch(i32io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En33(){
	int i33io;
	
	do{
	
system("cls");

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
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i33io){
	switch(i33io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En34(){
	int i34io;
	do{
system("cls");

    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i34io){
	switch(i34io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En35(){
	int i35io;
	
	do{
	
system("cls");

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
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i35io){
	switch(i35io){
		case 1:return ;break;
		case 2:exit(0);break;
		      }}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}

}while(true);
}
void En36(){
    int i36io;
	do{system("cls");
int num[7];
  int temp;
  for(int i=0;i<7;i++){
    cout << "Enter number " << i+1<< " :" ;
    cin >> num[i]; }
  cout << "origenal order is:\n";
  for(int i=0;i<7;i++){
    cout << num[i] << " " ; }
  for(int i=0;i<(7/2);i++){
    temp=num[i];
    num[i]=num[6-i];
    num[6-i]=temp; }
  cout << "\nreverse order:\n";
  for(int i=0;i<7;i++){
    cout << num[i] << " " ; }
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i36io){
	switch(i36io){
		case 1:return ;break;
		case 2:exit(0);break;}}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}}while(true);}
void En37(){
	int i37io;
	do{system("cls");
 int num[3][4];
  int temp;
  for(int i=0;i<3;i++){
    cout << "Enter raw " << i+1 << " elements\n";
    for(int j=0;j<4;j++){
      cout << "Enter element number " << j+1 << " :";
      cin >> num[i][j];}
    cout << endl;}
  cout << "origenal order\n";
  for(int i=0;i<3;i++){
    for(int j=0;j<4;j++){
      cout <<  num[i][j] << " ";}
    cout << endl; }
  for(int i=0;i<3/2;i++){
    for(int j=0;j<4;j++){
      temp =num[i][j];
      num[i][j]=num[2-i][j];
      num[2-i][j]=temp; } }
  for(int i=0;i<3;i++){
    for(int j=0;j<4/2;j++){
      temp =num[i][j];
      num[i][j]=num[i][3-j];
      num[i][3-j]=temp; }  }
  cout << "revers order for both raws and colums\n";
  for(int i=0;i<3;i++){
    for(int j=0;j<4;j++){
       cout <<  num[i][j] << " ";}
    cout << endl; }
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i37io){
	switch(i37io){
		case 1:return ;break;
		case 2:exit(0);break;}}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}
}while(true);}
void En38(){
	int i38io;
	do{ system("cls"); 
		char department;
  float salary;
  int experience;
  cout << "Enter departement(A,B or C):";
  cin>> department;
  department = toupper(department);
  if(department=='A'){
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
         cout << "the new salary is " << salary + salary *(2.0/100) << endl;} }
      else
      cout << "invalide number"; }
    else
    cout << "invalide number"; }
  else if(department=='B'){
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
        cout << "the new salary is " << salary + salary *(1.5/100) << endl;} }
      else  cout << "invalide number"; }
    else cout <<"invalide number";}
  else if(department=='C'){
    cout << "Enter employee salary:";
    cin >> salary;
    if(!(salary<=0||salary>25000)){
      cout << "The calculated raise is: " << salary *(1.0/100) << endl;
      cout << "the new salary is " << salary + salary *(1.0/100) << endl; }}
  else 
  cout << "invalide";
    cout<<"\nexit the programming \n\n";
	cout<<"chooes\n 1 go beak \n 2 exit\n";
	cout<<" >>";
	if(cin>>i38io){
	switch(i38io){
		case 1:return ;break;
		case 2:exit(0);break;}}
	else{cout<<"Incorrect entry, Please restart the program";exit(0);	}
}while(true);}
void Enas2(){
		system("cls");
	int en2;
	cout<<"1 .Write a program in C++ to divide two numbers and print on the screen?\n";
	cout<<"2 .Write a program in C++ to display ASCII value of character?\n";
	cout<<"3 .Write a program in C++ to Find Size of int, float, double and char in Your program?\n";
	cout<<"4 .Write a program in C++ to swap tow numbers?\n";
	cout<<"5 .Write a program in C++ to print the following pattern Sample Output:\n";
	cout<<"6 .Write a program in C++ to print the area and perimeter of a rectangle.\n";
	cout<<"7 .Write a language program in C++ which accepts the user's first and last name and print them in reverse order with a space between them?\n";
	cout<<"8 .Write a program in C++ to display the operation of pre and post increment and decrement?\n";
	cout<<"9 .Write a program in C++ that converts kilometers per hour to miles per hour?\n";
	cout<<"10.Write a program in C++ to compute the total and average of four numbers?\n";
	cout<<"11.Write a C++ program that prompts the user to input three integer values and find the greatest value of the three values?\n";
	cout<<"12.Write a C++ program to find prime numbers ?\n";
	cout<<"13.Write a program in C++ that takes a number as input and printsits multiplication table up to 10?\n";
	cout<<"14.Write a program in C++ for random number generator?\n";
	cout<<"15.C++ program for Calculation of the surface and the volume of a cone\n";
	cout<<"16.Write a program that calculates the real solution of the quadratic equation\n";
	cout<<"17.Write a C++ program to convert a string into upper-case or lower-case?\n";
	cout<<"18.Write a C++ program to concatenate strings ?\n";
	cout<<"19.Write a C++ program to print half Pyramid of numbers?\n";
	cout<<"20.Write a C++ program to print Diamond of Stars?\n";
	cout<<"21.write a C++ Program to print Pascalï¿½s triangle?\n";
	cout<<"22.write a C++ Program to print pyramid of stars in reverse order?\n";
	cout<<"23.write a C++ Program to Print Alphabet pattern (Alphabet Triangle)?\n";
	cout<<"24.write a C++ Program to print fibonacci series in C++ programming (up to nth term, and up to a certain number).\n";
	cout<<"25.write a c++ program to Remove all Characters in a string Except Alphabets\n";
	cout<<"26.write a C++ Program to Find the Length of a String?\n";
	cout<<"27.write a C++ Program to Find the Number of Vowels, Consonants, Digits and White Spaces in a String?\n";
	cout<<"28.Write a program to check the input symbol if its character or digit? character is 'A' to 'Z' or to 'z' and digit is '0' to '9'?\n";
	cout<<"29.Program Take Hours, Minutes, Seconds And Print It In 24 Hours & 12 Hours Format\n";
	cout<<"30.C++ code to print right triangle pattern using for loop?\n";
	cout<<"31.A numeric integer grade is between 20 and 66. Using integer division or otherwise obtain a int value that is 2, 3, 4, 5, or 6 from the numeric grade. Write code using a switch statement using this number in the selector expression that assigns letter grades based on this 10 point scheme\n\n";
	cout<<"32.Write a program that prompts the user to enter the number of students and each entï¿½s score, then finally displays the highest score by using Array assume number of ents 30.\n";
	cout<<"33.Write a test program that reads a C-string and displays the number of letters in the string. Here is a sample run of the program:\n";
	cout<<"34.When the square root of b2 c is less than zero, how do you display the message square root of a negative value is not defined' or display 'no square root ?\n";
	cout<<"35.Write a program in C++ to Enter 10 values in one dimensional array ,print values then cascading sort to them and print them?\n";
	cout<<"36.Write a program in C++ to Enter 7 values in one dimensional array ,print values then make reverse to the element?\n";
	cout<<"37.Write a program in C++ to Enter values in two dimensional array 3x4 ,print values then reverse to the element?\n";
	cout<<"38.A company needs a program to calculate and display the appropriate raise amount foremployees at the end of the year. The company has three departments (A, B and C):\n\n";
	cout<<"39.Go back\n";
	cout<<"40.Exist\n";
	cout<<">> ";
	if(cin>>en2){
		switch(en2){
	case 1:En1() ;break;  
    case 2: En2();break;
    case 3: En3();break;
    case 4: En4();break; 
	case 5: En5();break; 
	case 6: En6();break; 
	case 7: En7();break; 
	case 8: En8();break; 
	case 9: En9();break; 
	case 10: En10();break; 
	case 11: En11();break; 
	case 12: En12();break; 
	case 13: En13();break; 
	case 14: En14();break; 
	case 15: En15();break; 
	case 16: En16();break;
	case 17: En17();break;
	case 18: En18();break;
	case 19: En19();break;
	case 20: En20();break;
	case 21: En21();break;
	case 22: En22();break;
	case 23: En23();break;
	case 24: En24();break;
	case 25: En25();break;
	case 26: En26();break;
	case 27: En27();break;
	case 28: En28();break;
	case 29: En29();break;
	case 30: En30();break;
	case 31: En31();break;
	case 32: En32();break;
	case 33: En33();break;
	case 34: En34();break;
	case 35: En35();break;
	case 36: En36();break;
	case 37: En37();break;
	case 38: En38();break;
			case 39:return ;break;
			case 40:exit(0);break;
			default:cout<<"Incorrect entry\n";break;}}}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////		
void Enas(){
		int En;
		do{
		cout<<"\n* Choose from the Practacl *\n";
		cout<<"1-Assignments\n";  
		cout<<"2-Final Projects\n";	   //37 15
		cout<<"3-Go back\n";
		cout<<"4-Exist\n";
		cout<<">> ";
		if(cin>>En){
			switch(En){
				case 1:Enes1();break;
				case 2:Enas2();break;
				case 3:return ;break;
				case 4:exit(0);break;
				default:cout<<"Incorrect entry\n";break;}}
                else{cout<<"Incorrect entry, Please restart the program";exit(0);}
				system("cls");
		}while(true);}		    
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////		
int main(){
	int x;
		do{
		system("cls");
		cout<<"$$ Choose from the following\n";
		cout<<"1-Assignment\n";
		cout<<"2-Practacl\n";
		cout<<"3-Exist\n";
		cout<<">> ";
		if(cin>>x){
		switch(x){
			case 1:	system("cls");Blal() ;break;
			case 2:system("cls");Enas();break;
			case 3:exit(0);break;
			default:cout<<"Incorrect entry\n";break;}}
		else{
		cout<<"Incorrect entry, Please restart the program";exit(0);}
	system("cls");	
	} while(true);
	return 0;
}
