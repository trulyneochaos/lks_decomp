// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char fn_80231290(void*);
extern unsigned char fn_80231278(void*);
extern unsigned char fn_802312E4(void*);
void fn_80264DC8(char* p)
{
    p[0x6b8] = fn_80231290(p + 0x360);
    p[0x6b9] = fn_80231278(p + 0x360);
    p[0x6ba] = fn_802312E4(p + 0x360);
    p[0x6bb] = 0;
    p[0x3e9] = 1;
}
