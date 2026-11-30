// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char fn_8023129C(void*);
extern unsigned char fn_80231284(void*);
extern unsigned char fn_802312F4(void*);
extern unsigned char fn_80231304(void*);
void fn_80264D68(char* p)
{
    p[0x6b8] = fn_8023129C(p + 0x360);
    p[0x6b9] = fn_80231284(p + 0x360);
    p[0x6ba] = fn_802312F4(p + 0x360);
    p[0x6bb] = fn_80231304(p + 0x360);
    p[0x3e9] = 0;
}
