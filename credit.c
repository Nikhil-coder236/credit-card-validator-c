/*
 * Credit Card Validator
 * Implements Luhn's Algorithm
 * Detects VISA, AMEX and MASTERCARD
 */
#include <stdio.h>//for the use of printf
#include<cs50.h>//for the use of get_long and it should be installed manually
int main(void)
{
    long i=get_long("what is your credit card number:");//getting the credit card number
    long l=i;//making a copy of the given number
    int checksum=0;
    int j=0;
    int f=0;
    int s=0;
    while(l>=100)//to figure out what are the first two digits of the credit card number
    {
    	l=l/10;
    }
    f=l/10;//first digit
    s=l%10;//second digit
    while(i>0)//going through the numbers
    {
        
        if (j%2 != 0)
        {
            int n=(i%10)*2;
            checksum=checksum+n%10+n/10;//applying luhn's algo by doubling the the numbers in index 1,3.. then adding there individual digits and stored in checksum
        }
        else
        {
            
            checksum=checksum + i%10;//for luhn's algo the numbers in index 0,2.. are add normally and accumilated at checksum
        }
        i=i/10;//removing numbers from i to loop to the next index
        j++;
    }
    if(checksum%10 == 0)
    {
        printf("valid credit card number\n");
	if(j==13)
	{
		if (f==4)//condition for VISA
		{
			printf("It's a VISA card\n");
		}
		else
		{
			printf("The card is not in data base\n");
		}
	}
	else if(j==15)//condition for American Express
	{
		if(f==3)
		{
			if(s==4 || s==7)
			{
				printf("It's a AMEX card\n");
			}
		}
		else
		{
		
			printf("The card is not in data base\n");
		}
	}
	else if(j==16)
	{
		if(f==4)//condition for VISA
		{
			printf("It's a VISA\n");
		}
		else if(f==5)//condition for MASTERCARD
		{
			if(s==1||s==2||s==3||s==4||s==5)
			{
				printf("It's a MASTERCARD\n");
			}
		}
		else
		{
		
			printf("The card is not in data base\n");
		}
	}
	else
	{
	
			printf("The card is not in data base\n");
	}
    }
    else
    {
        printf("not valid\n");
    }
}






