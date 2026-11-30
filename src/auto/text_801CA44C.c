// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern unsigned int lbl_80555F58;
int fn_801CB904(int a, unsigned int b);
unsigned short fn_803D072C(int a, int b, int c);

void fn_801CA44C(void* a1, unsigned char** pp)
{
    unsigned char* p;
    unsigned short v;
    int o;

    o = fn_801CB904(0, lbl_80555F58);
    if (o == 0) {
        return;
    }
    v = fn_803D072C(o, 0, 10);
    p = *pp;
    *p++ = 0x1c;
    *pp = p;
    *p++ = 3;
    *pp = p;
    *(unsigned short*)p = v;
    *pp += 2;
}
