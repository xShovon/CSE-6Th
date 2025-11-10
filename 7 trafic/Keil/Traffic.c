#include<reg51.h>
 sbit red=P2^0;
 sbit yellow=P2^1;
 sbit green=P2^2;
 
 void Delay(int timer)
 {
	 int i, j;
	 for(i=0; i<timer; i++){
		 for(j=0;j<1000;j++){}
		 }
	 }
void main()
{
	yellow=0;
	red=0;
	green=0;
	
	while(1)
	{
		red=1;
		Delay(1000);
		red=0;
		
		yellow=1;
		Delay(200);
		yellow=0;
		
		green=1;
		Delay(1000);
		green=0;
		
		yellow=1;
		Delay(200);
		yellow=0;
	}
}
	
 