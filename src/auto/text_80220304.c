// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
extern const NameTbl lbl_80475E00;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern float lbl_8055C6B8;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern void fn_8015865C();
extern void fn_802477C8(float, int);

int fn_80220304(int* p)
{
    float f;
    int i = p[0];
    if (i == 1) {
        f = *(float*)(p + 1);
    } else {
        char buf[0x40];
        NameTbl t;
        const NameTbl* src = &lbl_80475E00;
        t.n[0] = src->n[0];
        t.n[1] = src->n[1];
        t.n[2] = src->n[2];
        t.n[3] = src->n[3];
        sprintf(buf, lbl_8049D6D8, t.n[i]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        fn_8015865C();
        f = lbl_8055C6B8;
    }
    fn_802477C8(f, 0);
    return 1;
}
