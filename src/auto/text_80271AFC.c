#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80479A10[];
extern void OSInitStopwatch(unsigned int* p, void* value);
void fn_80271AFC(unsigned char* p)
{
    *(unsigned int*)(p + 0x0) = 0;
    *(unsigned int*)(p + 0x4) = 0;
    OSInitStopwatch((unsigned int*)(p + 0x8), lbl_80479A10);
    p[0x38] = 0;
    p[0x39] = 0;
    p[0x3a] = 0;
    *(unsigned int*)(p + 0x3c) = 0;
    *(unsigned int*)(p + 0x40) = 0;
    *(unsigned int*)(p + 0x44) = 0;
    *(unsigned int*)(p + 0x48) = 0;
}
