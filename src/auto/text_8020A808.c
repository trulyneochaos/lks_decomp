// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_80556008;
void fn_8020A808(int* p)
{
    p[1] = 0;
    p[2] = 0;
    p[4] = 0;
    p[5] = 0;
    p[7] = 0;
    p[8] = 0;
    p[10] = 0;
    p[11] = 0;
    p[12] = 0;
    p[13] = 0;
}

unsigned long fn_8020A838(void)
{
    return lbl_80556008;
}

extern void* lbl_804A6A30[];
void* fn_8020A840(int i)
{
    return lbl_804A6A30[i];
}

