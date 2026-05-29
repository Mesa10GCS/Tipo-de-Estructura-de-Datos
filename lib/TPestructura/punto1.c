#include "punto1.h"


void pin_config(char puerto, int pin, char io, char config){
    if(puerto=='a'){
        if(io=='i'){
             switch (config)
        {
        case 'f':
            GPIOA->CRL|=(0x4<<pin*4);
            break;
        case 'u':
            GPIOA->CRL|=(0x8<<(pin*4));
            GPIOA->BSRR|= (1<<pin);
            break;
        case 'd':
            GPIOA->CRL|=(0x8<<pin);
              GPIOA->BSRR|=(1<<(pin+16));
            break;
        default:
            break;
        }
        }
        if(io=='o'){
            GPIOA->CRL|=(0x1<<(pin*4));
    }
}
    if(puerto=='b'){
            if(io=='i'){
                switch (config)
            {
            case 'f':
                GPIOB->CRL|=(0x4<<pin*4);
                break;
            case 'u':
                GPIOB->CRL|=(0x8<<(pin*4));
                GPIOB->BSRR|= (1<<pin);
                break;
            case 'd':
                GPIOB->CRL|=(0x8<<pin);
                GPIOB->BSRR|=(1<<(pin+16));
                break;
            default:
                break;
            }
            }
            if(io=='o'){
                GPIOB->CRL|=(0x1<<(pin*4));
        }
    }



     if(puerto=='c'){
            if(io=='i'){
                switch (config)
            {
            case 'f':
                GPIOC->CRL|=(0x4<<pin*4);
                break;
            case 'u':
                GPIOC->CRL|=(0x8<<(pin*4));
                GPIOC->BSRR|= (1<<pin);
                break;
            case 'd':
                GPIOC->CRL|=(0x8<<pin);
                GPIOC->BSRR|=(1<<(pin+16));
                break;
            default:
                break;
            }
            }
            if(io=='o'){
                GPIOC->CRL|=(0x1<<(pin*4));
        }
    }





     if(puerto=='d'){
            if(io=='i'){
                switch (config)
            {
            case 'f':
                GPIOD->CRL|=(0x4<<pin*4);
                break;
            case 'u':
                GPIOD->CRL|=(0x8<<(pin*4));
                GPIOD->BSRR|= (1<<pin);
                break;
            case 'd':
                GPIOD->CRL|=(0x8<<pin);
                GPIOD->BSRR|=(1<<(pin+16));
                break;
            default:
                break;
            }
            }
            if(io=='o'){
                GPIOD->CRL|=(0x1<<(pin*4));
        }
    }






     if(puerto=='e'){
            if(io=='i'){
                switch (config)
            {
            case 'f':
                GPIOE->CRL|=(0x4<<pin*4);
                break;
            case 'u':
                GPIOE->CRL|=(0x8<<(pin*4));
                GPIOE->BSRR|= (1<<pin);
                break;
            case 'd':
                GPIOE->CRL|=(0x8<<pin);
                GPIOE->BSRR|=(1<<(pin+16));
                break;
            default:
                break;
            }
            }
            if(io=='o'){
                GPIOE->CRL|=(0x1<<(pin*4));
        }
    }
}