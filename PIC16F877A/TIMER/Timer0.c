#include <pic.h>
#define _XTAL_FREQ 400000
#define led RB0
void timer0_delay(){
	TMR0=22;
	T0CS=0;
	PSA=0;
	PS0=1;
	PS1=1;
	PS2=1;
	TMR0IF=0;
	while(TMR0IF==0);
	}
	int main(){
	TRISB=0x00;
	led=0;
	while(1){
		led=1;
		timer0_delay();
		led=0;
		timer0_delay();
		}
		return 0;
		}
