// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char fn_802317AC(void* p);
extern unsigned short fn_80231748(void* p);
void fn_8011801C(int param_1, int param_2)
{
    short sVar1;
    unsigned short uVar2;

    if (param_2 != 0 && fn_802317AC((void*)(param_2 + 0x10)) == 0 &&
        *(short*)(param_1 + 0x726) < 4) {
        uVar2 = fn_80231748((void*)(param_2 + 0x10));
        sVar1 = *(short*)(param_1 + 0x726);
        *(short*)(param_1 + 0x726) = sVar1 + 1;
        *(unsigned short*)(param_1 + sVar1 * 2 + 0x71e) = uVar2;
    }
}
