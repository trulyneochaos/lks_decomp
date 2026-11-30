// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8005631C(int a, int b);
extern int fn_8004B4C4(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80054C50(int a, int b, int c)
{
    char* p = (char*)fn_8005631C(a, b);

    if (p != 0 && fn_8004B4C4() != 0) {
        if (c != 0) {
            *(unsigned int*)(p + 0x348) = (*(unsigned int*)(p + 0x348) | 0x40000) & ~0x80000;
        } else {
            *(unsigned int*)(p + 0x348) &= ~0x40000;
        }
    }
}
