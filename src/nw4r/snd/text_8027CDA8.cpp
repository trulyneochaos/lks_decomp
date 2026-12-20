#ifndef __MWERKS__
extern "C" {
unsigned int __cntlzw(unsigned int);
}
#endif
extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int lbl_80556390;
void fn_8027CDA8(char* p)
{
    if (p == 0)
        return;
    *(int*)(p + 0xdc) = 0;
    *(int*)(p + 0xe0) = 0;
}

#pragma global_optimizer off
int fn_8027CDC0(int param_1)
{
    unsigned int uVar1 = 0;
    switch (param_1) {
    case 0: uVar1 = 0x1f; break;
    case 1: uVar1 = 1; break;
    case 2: uVar1 = 2; break;
    case 3: uVar1 = 4; break;
    case 4: uVar1 = 8; break;
    case 5: uVar1 = 0x10; break;
    }
    return (unsigned int)__cntlzw((uVar1 & lbl_80556390) - uVar1) >> 5;
}
#pragma global_optimizer reset

}
