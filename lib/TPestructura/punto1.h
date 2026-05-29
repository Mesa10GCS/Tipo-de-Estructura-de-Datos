#ifndef punto1_h 
#define punto1_h
#include "stm32f103xb.h"
#include "ctype.h"
#include "stdbool.h"
#endif 


void pin_config(char puerto, int pin, char io, char config);
void pin_on_off(char puerto, int pin, int entpin);

void pin_out(char puerto, int pin);
