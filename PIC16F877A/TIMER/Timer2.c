#include<pic.h>
#define _XTAL_FREQ 4000000
#define led RB0
void timer2_delay(){
	TMR2ON=1;
	PR2=196;
	T2CKPS0=1;
	T2CKPS1=1;
	TOUTPS0=1;
	TOUTPS1=1;
	TOUTPS2=1;
	TOUTPS3=1;
	TMR2IF=0;
	while(TMR2IF==0);
	TMR2ON=0;
	}
	void main(){
		TRISB=0x00;
		led=0;
		while(1){
			led=1;
			timer2_delay();
			led=0;
			timer2_delay();
			}
			}
