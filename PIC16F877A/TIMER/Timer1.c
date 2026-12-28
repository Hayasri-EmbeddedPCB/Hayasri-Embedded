#include<pic.h>
#define _XTAL_FREQ 400000
#define led RB0
void timer1_delay(){
	TMR1ON=1;
	TMR1CS=0;
	T1CKPS0=1;
	T1CKPS1=1;
	TMR1H=0x64;
	TMR1L=0x8D;
	TMR1IF=0;
	while(TMR1IF==0);
	TMR1ON=0;
	}
int main(){
	TRISB=0x00;
	led=0;
	while(1){
		led=1;
		timer1_delay();
		led=0;
		timer1_delay();
		}
		}
