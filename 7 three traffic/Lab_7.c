#include<reg51.h>
 sbit red_0=P2^0;
 sbit yellow_0=P2^1;
 sbit green_0=P2^2;
 
 sbit red_1=P2^3;
 sbit yellow_1=P2^4;
 sbit green_1=P2^5;
 
 sbit red_2=P3^0;
 sbit yellow_2=P3^1;
 sbit green_2=P3^2;
 
 void Delay(int timer)
 {
	 int i, j;
	 for(i=0; i<timer; i++){
		 for(j=0;j<1000;j++){}
		 }
	 }
void main()
{
	yellow_0=0;
	red_0=0;
	green_0=0;
	
	yellow_1=0;
	red_1=0;
	green_1=0;	
	
	yellow_2=0;
	red_2=0;
	green_2=0;
	
	
	while(1)
	{
		//First Loop
		yellow_0=0;
		red_0=1;
		green_0=0;
		
		yellow_1=1;
		red_1=0;
		green_1=0;	
		
		yellow_2=0;
		red_2=0;
		green_2=1;
		Delay(200);
		
		//Second Loop
		yellow_0=0;
		red_0=0;
		green_0=1;
		
		yellow_1=0;
		red_1=1;
		green_1=0;	
		
		yellow_2=1;
		red_2=0;
		green_2=0;
		Delay(200);
		
		//Third Loop
		yellow_0=1;
		red_0=0;
		green_0=0;

		yellow_1=0;
		red_1=0;
		green_1=1;	
		
		yellow_2=0;
		red_2=1;
		green_2=0;
		Delay(200);
	}
}
	
 