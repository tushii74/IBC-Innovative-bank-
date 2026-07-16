#include<stdio.h>
#include<string.h>
int main()

{
	int a,s,g,n,v,h,w,z;
	char k[20];
	char j[10];
	char o[12];
	char t[12];
	char u[12];
	char i[12];
	char y[12];
	char l[12];
	char e[12];
	char q[12];
	char accn[12];
	char name[20];
	char username[20];
	char b[10];
	char p[8];
	char dob[8];
	char address[50];
	char acc[12];
	int status=0;
	printf("Bank management system \n");
	printf("Innovative Bank of Chennai \n");
	a:
	printf("\n \n Choose an activity : \n");
	printf(" 1.Create an Account \n2.Block/Unblock Account \n3.Close Account \n4.Search Account \n5.Edit Account details \n6.Exit\n");
	scanf("%d",&a);
	if(a==1)
	{
		printf("Create your Account: \n");
		printf("Name : ");
		scanf("%s",&name);
		printf("Username : ");
		scanf("%s",&username);
		printf("Mobile number :");
		scanf("%s",&b);
		if(strlen(b)!=10)
		{
			printf("Invalid mobile number");
			goto a;
		}
		
		printf("Password [8] : ");
		scanf("%s",&p);
			if(strlen(p)!=8)
		{
			printf("Invalid password");
			goto a;
		}
		printf("date of birth: ");
		scanf("%s",&dob);
		printf("Address:");
		scanf("%s",&address);
		printf("***Account created successfully!!!*** \n\n");
		printf("Your Account number[12]: \n");
		scanf("%s",&acc);
		if(strlen(acc)!=12)
		{
			printf("Invalid Account number");
			goto a;
		}
		printf("---THANK YOU---");
		goto a;
		}
	
	else if(a==2)
	{
		int choice,m,n;
		char reason2[70];
		printf("\n 1.Block Account \n ");
		printf("\n 2.Unblock Account \n");
		printf("\n Enter your choice: ");
		scanf("%d",&choice);
		if(choice==1)
		{
			printf(" \n Account number:");
			scanf("%s",&o);
			printf("\nEnter your mobile number: \n");
			scanf("%s",&t);
		    if(strcmp(o,acc)==0&&strcmp(t,b)==0)
		    {
			printf("1.Card theft  \n2.Voilation of bank rules \n3.Entered wrong pin or password multiple times \n4.fraudulent transactions detected \n5.Documents not updated \n");
			printf(" \n Reason for blocking your account : ");
			scanf("%d",&m);
			status!=status;
			printf(" \n ----Your account will be blocked within two days----\n\n");
			goto a;
		    }
			else
			{
				printf("\n****Account not found****");
				goto a;
			}
			}
		else
		{
			printf("Account number:");
			scanf("%s",&k);
			printf("\nEnter your mobile number: \n");
		    scanf("%s",&j);
		    if(strcmp(k,acc)==0&&strcmp(j,b)==0)
		    {
		    
			
			printf(" \n1.Customer identity verified \n2. Correct pin or password entered \n3.Required documents submitted \n4.Bank official approved unblocking \n5.New card issued \n");
			printf("\n Reason for unblocking your account:");
			scanf("%d",&n);
			printf("\n ----Account unblocked successfully----\n \n");
			goto a;
			}
		    
			else
			{
				printf(" \n****Account not found****");
				goto a;
			}
		}
		
	}

 else if(a==3)
	{
		
		    printf(" \nClose account \n");
				printf("\nAccount number:");
			scanf("%s",&u);
			printf("\nEnter your mobile number: \n");
		    scanf("%s",&i);
		     if(strcmp(u,acc)==0&&strcmp(i,b)==0)
		    {
		    printf("\n ARE YOU SURE TO CLOSE YOUR ACCOUNT ? \n1.Yes \n2.No \n");
		    scanf("%d",&z);
		    	if(z==1)
		    	{
		    	    status!=status;
		    		printf("\n****Account closed succesfully****");
		    	}
				else if(z==2)
				{
					printf(" \n****Account closing denied****");
				}
				goto a;
			}
			else
			{
				printf(" \n****Your account not found****");
				goto a;
			}
		}
	
 else if(a==4)
 {
 	printf(" \nSearch for a bank account \n");
 	printf(" \nEnter the account number \n");
 	scanf("%s",&l);
 	printf("\nEnter your mobile number : \n");
	scanf("%s",&e);
 	 if(strcmp(l,acc)==0&&strcmp(e,b)==0)
	{
		if(status==0)
		{
 		printf(" \nName : %s\n",name);
 		printf(" \nUsername : %s \n",username);
 		printf(" \nMobile number: %d  \n",b);
 		printf(" \nPassword: %s\n",p);
 		printf(" \ndate of birth:%d\n",dob);
 		printf(" \nAddress: %s \n",address);
 		goto a;
    	}
    	else
    	{
    	printf("Not available");
    	goto a;
		}
	}	
    else
    {
    	printf(" \n****Account not found****");
    	goto a;
	}
 }
	else if(a==5)
	{
		printf(" \n Edit Account Details \n");
		printf("\nEnter your account number: \n");
		scanf("%s",&accn);
		printf("\nEnter your mobile number: \n");
		scanf("%s",&q);
		 if(strcmp(accn,acc)==0&&strcmp(q,b)==0)
		{
		printf(" New Name : ");
		scanf("%s",&name);
		printf(" New Username : ");
		scanf("%s",&username);
		printf(" New Mobile number :");
		scanf("%s",&b);
		printf(" New Password [8] : ");
		scanf("%s",&p);
		printf(" Date of birth: ");
		scanf("%s",&dob);
		printf(" New Address:");
		scanf("%s",&address);
		printf("----Account details updated successfully---- \n");
		goto a;
		}
		else
		{
			printf("****Account not found**** \n");
		}
		goto a;
	
		
	}
	else if(a==6)
	{ 
	printf("----Exited----\n");
	}
	else
	{
		goto a;
	}
	
		
		
	 
	
	}

