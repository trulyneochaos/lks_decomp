// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int unk0;
    void *buf;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
} Entry;

extern char lbl_8049BD28[], lbl_8049BD1C[];
void fn_80231F28(char* p, unsigned short v);
int fn_80231F84(char* p, unsigned int idx);
unsigned short fn_80231F78(char* p);
void fn_80231FA4(char* p, unsigned short v);
int fn_80232000(char* p, unsigned int idx);
unsigned short fn_80231FF4(char* p);
void fn_800F1274(unsigned char* self, unsigned short id)
{
    Entry a;
    Entry b;

    fn_80231F28((char*)&a, id);
    if (a.buf == 0) goto skipa;
    *(unsigned char**)(self + 0xbc) = (unsigned char*)fn_80231F84((char*)&a, 0);
    *(unsigned short*)(self + 0xc0) = fn_80231F78((char*)&a);
skipa:
    fn_80231FA4((char*)&b, id);
    if (b.buf == 0) goto skipb;
    *(unsigned char**)(self + 0xc4) = (unsigned char*)fn_80232000((char*)&b, 0);
    *(unsigned short*)(self + 0xc8) = fn_80231FF4((char*)&b);
skipb:
    *(char**)(self + 0x3c) = (char*)&a;
    *(char**)(self + 0x40) = (char*)&b;
}
