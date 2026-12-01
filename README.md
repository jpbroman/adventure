# Adventure Game

Text adventure via serial console.

## ATmega328P
avr-gcc -mmcu=atmega328p -DF_CPU=16000000UL -I../ATmega328P examples/adventure.c ../ATmega328P/hal/hal_avr.c -o adv.elf

## NodeMCU
xtensa-lx106-elf-gcc -I../NodeMCU examples/adventure.c ../NodeMCU/hal/hal_esp.c -o adv.elf

## Game
Type commands: left/right, y/n, jump/climb, 1/2/3, echo.
Type /quit to exit.

## Build (ATmega328P)
avr-gcc -mmcu=atmega328p -DF_CPU=16000000UL -I../ATmega328P build/adv.c ../ATmega328P/hal/hal_avr.c -o adv.elf

## Deploy
avrdude -c arduino -p m328p -P /dev/ttyACM0 -U flash:w:adv.hex
