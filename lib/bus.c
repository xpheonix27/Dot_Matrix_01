#include "bus.h"

/*
Addresses         Name   Description
0x0000 - 0x3FFF   ROM0   Non-switchable ROM Bank.
0x4000 - 0x7FFF   ROMX   Switchable ROM bank.
0x8000 - 0x9FFF   VRAM   Video RAM, switchable (0-1) in GBC mode.
0xA000 - 0xBFFF   SRAM   External RAM in cartridge, often battery buffered.
0xC000 - 0xCFFF   WRAM0  Work RAM.
0xD000 - 0xDFFF   WRAMX  Work RAM, switchable (1-7) in GBC mode
0xE000 - 0xFDFF   ECHO   Description of the behaviour below.
0xFE00 - 0xFE9F   OAM    (Object Attribute Table) Sprite information table.
0xFEA0 - 0xFEFF   UNUSED Description of the behaviour below.
0xFF00 - 0xFF7F   I/O    Registers I/O registers are mapped here.
0xFF80 - 0xFFFE   HRAM   Internal CPU RAM
0xFFFF            IE     Register Interrupt enable flags.
*/
u8 bus_read(u16 address){
  if (address < 0x8000)
    return cart_read(address);
  NO_IMPL
}
void bus_write(u16 address, u8 value){
  if (adress < 0x8000){
    cart_write(address, value);
    return;
  }
  NO_IMPL
}
