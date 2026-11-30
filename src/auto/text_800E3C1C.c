// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_800E3B20(void);
extern unsigned int fn_8005FE94(int arg);
extern unsigned int fn_80181F60(unsigned int addr, int id);
extern void fn_800E3C88(void* p, unsigned int value);
void fn_800E3C1C(unsigned short* p, unsigned int value)
{
    if (fn_800E3B20() == 0) {
        unsigned int base = fn_8005FE94(0);
        if (fn_80181F60(base + 0x32030, 2) != 1) {
            *p = 4;
            fn_800E3C88((char*)p + 0x18, value);
        }
    }
}
