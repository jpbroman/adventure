# Adventure Game

Text adventure via serial console.

## ATmega328P
avr-gcc -mmcu=atmega328p -DF_CPU=16000000UL -I../ATmega328P examples/adventure.c ../ATmega328P/hal/hal_avr.c -o adv.elf

## NodeMCU
xtensa-lx106-elf-gcc -I../NodeMCU examples/adventure.c ../NodeMCU/hal/hal_esp.c -o adv.elf
