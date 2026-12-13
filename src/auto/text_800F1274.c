// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    void *buf;
    unsigned int size;
} Entry;

void fn_80231F28(char* p, short v);
int fn_80231F84(char* p, unsigned int idx);
unsigned short fn_80231F78(char* p);
void fn_80231FA4(char* p, short v);
int fn_80232000(char* p, unsigned int idx);
unsigned short fn_80231FF4(char* p);
void fn_800F1274(unsigned char* self, unsigned short id)
{
    char a[8];
    char b[8];

    fn_80231F28(a, id);
    if (*(int*)(a + 4) != 0) {
        *(unsigned char**)(self + 0xbc) = (unsigned char*)fn_80231F84(a, 0);
        *(unsigned short*)(self + 0xc0) = fn_80231F78(a);
    }
    fn_80231FA4(b, id);
    if (*(int*)(b + 4) != 0) {
        *(unsigned char**)(self + 0xc4) = (unsigned char*)fn_80232000(b, 0);
        *(unsigned short*)(self + 0xc8) = fn_80231FF4(b);
    }
    *(char**)(self + 0x3c) = a;
    *(char**)(self + 0x40) = b;
}
