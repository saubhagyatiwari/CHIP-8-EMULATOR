#include<stdio.h> 
#include<stdint.h>
//CHIP8 hardware part
uint8_t memory[4096] = {0};
uint8_t V[16] = {0};
uint16_t I = 0;
uint16_t pc = 0x200;
uint16_t stack [16] = {0};
uint8_t sp = 0;
uint8_t delay_timer = 0;
uint8_t sound_timer = 0;
uint8_t keypad[16] = {0};
uint8_t display[32][64] = {0};

int main()  {
    if (display[13][17] == 1) {
        printf("*\n");
    }
    else 
    printf(".\n");
    return 0;
}