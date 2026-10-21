#include"stm32f103xb.h"
#include"pwm.h"
#include "adc.h"

int valorADC;
int duty;

int main(){
    adc_init();
    pwm_init(1, 8000000);

while(1){
valorADC=adc_read(1);
duty=valorADC*100/4095;
pwm(1, duty);}
}