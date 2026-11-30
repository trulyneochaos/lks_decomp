// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern unsigned char fn_80168578(int, int);

int fn_801687AC(char* p, int b) {
    if (*(unsigned*)(p + 0xbe8) == 0x85) return 1;
    {
        unsigned x = fn_80168578((int)p, *(int*)(p + 0xbe8)) & 0xff;
        unsigned y = fn_80168578((int)p, b) & 0xff;
        return y >= x;
    }
}
