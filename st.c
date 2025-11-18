 #include<stdio.h>
 #include<stdlib.h>
 #include<string.h>
 #include<ctype.h>
 #include<math.h>
 
 void main(){
 	 int i=0, j=0, n;
	 void *p;
	 char ch, c, b[50];
	 
	 printf("Enter expression terminated by $: ");
	 while((c=getchar())!='$'){
	 	b[i]= c;
	 	i++;
	 }
	 n= i-1;
	 i=0;
	 printf("Given Expression: ");
	 while(i<=n){
	 	printf("%c",b[i]);
	 	i++;
	 }
	 printf("\nSymbol Table\n");
	 printf("Symbol\t Address\t\t Type\n");
	 while(j<=n){
	 	c= b[j];
	 	if(isalpha(c)){
	 		p= malloc(1);
	 		printf("%c\t %p\t\t Identifier\n", c, p);
	 		j++;
		 }
		 else{
		 	ch=c;
//		 	p= malloc(1);
		 	if(ch=='+'||ch=='-'||ch=='*'||ch=='/'){
		 		p= malloc(1);
		 		printf("%c\t %p\t\t Operator\n",ch, p);
		 		j++;
			 }
			 else{
			 	j++;
			 }
		 }
	 }
	 return 0;
 }

 
