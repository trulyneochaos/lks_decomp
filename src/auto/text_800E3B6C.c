#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800E3B20(void);
extern unsigned int fn_8005FE94(int arg);
extern int fn_80181F60(unsigned int addr, int id);
void fn_800E3B6C(unsigned char* p, unsigned int value)
{
    if (fn_800E3B20() == 0) {
        unsigned int base = fn_8005FE94(0);
        if (fn_80181F60(base + 0x32030, 0x209) != 0) {
            *(unsigned int*)(p + 0x3c) = value;
            *(unsigned short*)p = 2;
        }
    }
}
