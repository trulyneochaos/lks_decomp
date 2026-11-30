// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80150D10(void* p);
unsigned char fn_8014A200(void* p) { return *(unsigned char*)((char*)p + 0x3ac); }

short fn_8014A208(void* p) { return *(short*)((char*)p + 0x38e); }

short fn_8014A210(void* p) { return *(short*)((char*)p + 0x390); }

void fn_8014A218(void* p, unsigned int i, short v)
{
    if (i >= 2) return;
    *(short*)((char*)p + (i & 0xffff) * 2 + 0x3a4) = v;
}

int fn_8014A230(void* p, unsigned int i)
{
    if (i >= 2) return 0;
    return *(short*)((char*)p + (i & 0xffff) * 2 + 0x3a4);
}

void fn_8014A250(void* p, unsigned int i, short v)
{
    if (i >= 2) return;
    *(short*)((char*)p + (i & 0xffff) * 2 + 0x3a8) = v;
}

int fn_8014A268(char *p, unsigned idx) { if (idx >= 2) { return 0; } return *(short *)(p + (idx & 0xffff) * 2 + 0x3a8); }

void fn_80150BDC(char *p, int v);
void fn_8014A288(char *p, short v) { fn_80150BDC(p + 0x5c, v); }

void fn_8014A294(void* p) { fn_80150D10((char*)p + 0x5c); }

void fn_80150DF0(void* p);
void fn_8014A29C(void* p) { fn_80150DF0((char*)p + 0x5c); }

void fn_80150E1C(void* p);
void fn_8014A2A4(void* p) { fn_80150E1C((char*)p + 0x5c); }

void fn_80150E44(void* p);
void fn_8014A2AC(void* p) { fn_80150E44((char*)p + 0x5c); }

void fn_80150E4C(void* p);
void fn_8014A2B4(void* p) { fn_80150E4C((char*)p + 0x5c); }

char* fn_8014A2BC(void* p) { return (char*)p + 0x5c; }

