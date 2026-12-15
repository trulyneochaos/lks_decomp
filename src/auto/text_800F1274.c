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
void fn_800F1274(unsigned char* self, int id)
{
    char a[8];
    char b[8];

    char *volatile pa, *volatile pb;
    int okA, okB;

    *(char**)a = lbl_8049BD28;
    *(unsigned int*)(a + 4) = 0;
    fn_80231F28(a, id);
    okA = *(unsigned int*)(a + 4) != 0;
    if ((unsigned char)okA) {
        *(unsigned char**)(self + 0xbc) = (unsigned char*)fn_80231F84(a, 0);
        *(unsigned short*)(self + 0xc0) = fn_80231F78(a);
    }
    *(unsigned int*)(b + 4) = 0;
    *(char**)b = lbl_8049BD1C;
    fn_80231FA4(b, id);
    okB = *(unsigned int*)(b + 4) != 0;
    if ((unsigned char)okB) {
        *(unsigned char**)(self + 0xc4) = (unsigned char*)fn_80232000(b, 0);
        *(unsigned short*)(self + 0xc8) = fn_80231FF4(b);
    }
    pb = b;
    pa = a;
}
#pragma use_lmw_stmw on
