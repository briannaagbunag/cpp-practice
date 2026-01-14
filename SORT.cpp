/*
* Programmer: AGBUNAG, Brianna Sarah Alexis F.
* Date Created: 12/7/2022
* Terminal No: 18
* Program: BSIT
* Course / Section: CSS122L/AM3
*/

#include<iostream>
#include<iomanip>
using namespace std;

//global declaration
int i;
const int ARRAY_SIZE = 10;
typedef double *pointers;//typedefinition used for miles per gallon pointer variables

//prototype
//for grade elimination
void getInput(double *input);//prompt the user to input 10 grades
double getLow(double *low);//compute and returns the value of the lowest grade
double getSum(double *sum);//compute for the sum of 10 grades
//choices and try again
char getChoice(char *ch);//display the menu of choices and input the choice of the user

//miles per gallon
void MilesPerrGallon(double *ptr1,double *ptr2,int sz);//final output of the computer miles
//and gallons
void MperG();//prompts the user to specify the size of the array for miles and gallons
//verify and validate the input for miles and gallons using exception handling

int main()
{
    char choice, opt, *chr;
  
  do{
      chr=&choice;
      opt=getChoice(chr);

    switch(*chr)
    {
      case '1': 
       {
         double grade[ARRAY_SIZE];
         double *ptr;
         double *plow, *psum, *pave;
         double gsum,glow;
         double ave;
 
         system("cls");
          ptr = grade;
          plow = &glow;
          psum = &gsum;
          pave = &ave;

          getInput(ptr);
          *psum = getSum(ptr);
          *plow = getLow(ptr);
          *pave = (gsum - glow)/(ARRAY_SIZE - 1);
 
         system("cls");
         cout << "sum = " << gsum << setprecision(2) << endl;
         cout << "lowest = " << glow << endl;
         cout << setprecision(2) << "average = " << ave << endl;
       }
      break;
      
      case '2': MperG();
      break;
     
      case '3': 
       system("pause");
       exit(1);
      break;
    }

      do
      {
        cout<<"Do you want to try again?[y/n]:";
        cin>>opt;
      } while(opt!='y'&&opt!='n');
          if(opt=='n')
        {
          cout<<"Goodbye!\n";
        }

    } while(opt == 'y');
      cout<<endl;
      system("pause");
      return(0);
}
    
///////////////////////////
char getChoice(char *ch)
{
      char choice, opt, *chr;
  
        cout<<"<<<<<<<<SORTING>>>>>>>>"<<endl;
        cout<<"[1] score of 10 quizzes"<<endl;
        cout<<"[2] miles per galon"<<endl;
        cout<<"[3] to quit"<<endl;
        cout<<"enter your choice: ";
        cin>>opt;
        *ch = opt;
        return opt;
}
  
//////////////////////////////
void getInput(double *input)
{
    cout<< "[1]: Grade Elimination" << endl;
    cout<< "enter 10 grades: " << endl;
    for(i=0; i<ARRAY_SIZE; i++)
    {
      cout<< "grade[" << i << "]:";
      cin>> *(input+i);
			
      if(*(input+i) < 0 || *(input+i) > 100)
        cout<< " inpit grades from 0 - 100 only" <<endl;      
    }
}
  
/////////////////////////////
double getSum(double *sum)
{
  double add=0;
  for(i=0; i<ARRAY_SIZE; i++)
    {
      add += *(sum+i);
    }
  return add;
}
  
////////////////////////////////
double getLow(double *low)
{
  double baba;
  for(i=1; i<ARRAY_SIZE; i++)
    {
      if(baba > *(low+i))
        {
          baba = *(low+i);
        }
    }
  return baba;
}
  
/////////////////////////
void MperG()
{ 
  int ctr;
  pointers milPtr,galPtr;
  int msize;
 
  system("cls");
  cout<< "COMPUTING FOR MPG : miles per gallon..." << endl;
  cout<< "Specify the size of the array: ";
  cin>> msize;

  while(msize < 5 || msize > 15)
    {
      cout<< "size 5-15 only" << endl;
      cout<< "Kindly specify the size of the array: ";
      cin>> msize;      
    } 

        milPtr = new double[msize];
        galPtr = new double[msize];

        cout<< fixed << setprecision(2);

  for(ctr=0;ctr<msize;ctr++)
  {
   bool ans=true;
   while(ans)
     {
       cout<< "miles[" << ctr << "]:";
       cin>> milPtr[ctr];
      try{
           if(milPtr[ctr] < 100 || milPtr[ctr] > 250)
             throw(milPtr[ctr]);
           else
             ans = false;
         }//end try
      catch(double e)
         {
          cout<< e << " is invalid!.. 100-250 only" << endl;
          cout<< "reenter a new value" << endl;
         }//end catch
  }//end while
}//loop for miles
  
/*********************************************************/
cout<<"GALLONS\n";
  for(ctr=0;ctr<msize;ctr++)
    {
      bool ans=true;
      while(ans){
       cout<< "gallons[" << ctr << "]:";
       cin>> galPtr[ctr];
          try{
              if(galPtr[ctr] < 5 || galPtr[ctr] > 25)
                throw(galPtr[ctr]);
              else
                ans = false;
             }//end try
          catch(double e)
             {
               cout<< e << " is invalid!.. 5-25 only" << endl;
               cout<< "reenter a new value" << endl;
             }//end catch
        }//end while
    }//loop for gallons
MilesPerrGallon(milPtr,galPtr,msize);
}
////////////////////////
void MilesPerrGallon(double *ptr1,double *ptr2,int sz)
{
   double mpg[ARRAY_SIZE];
   pointers mpgPtr;
   int index;

   mpgPtr = mpg;
        
   cout<< left << fixed << setprecision(2)<< endl;
   cout<< setw(7) << "miles" << "/        "
       << setw(7) << "gallon" << "=       "
       << "MPG" << endl;

   for(index=0; index<sz; index++)
     {
      *(mpgPtr+index) = *(ptr1+index) / *(ptr2+index);
      cout<< setw(7) << *(ptr1+index) << "/        "
      << setw(7) << *(ptr2+index) << "=       "
      << mpg[index] << endl;
    }       
}
