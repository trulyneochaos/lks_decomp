// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
extern NameTbl lbl_80473058;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern void* fn_801C8120(void*, int, int);
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern char* fn_801C7C0C(void);
extern void* fn_801C4070(char*, int);
extern void fn_801C2FC8(void*, void*);
extern void fn_801C6444(void*, int);

static void report(char* buf, int type)
{
    sprintf(buf, lbl_8049D6D8, lbl_80473058.n[type]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

#pragma use_lmw_stmw on
extern NameTbl lbl_80473058;
#pragma use_lmw_stmw on
int fn_801D278C(int* q, int n, int s)
{
    int a, b, c;
    char buf1[0x40];
    char buf2[0x40];
    char buf3[0x40];
    char buf4[0x40];
    int type;
    char* r;
    char* r2;

    type = q[0];
    if (type == 0) {
        a = q[1];
    } else {
        NameTbl t = *(const NameTbl*)&lbl_80473058;
        sprintf(buf1, lbl_8049D6D8, t.n[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        a = 0;
    }
    type = q[2];
    if (type == 0) {
        b = q[3];
    } else {
        NameTbl t = *(const NameTbl*)&lbl_80473058;
        sprintf(buf2, lbl_8049D6D8, t.n[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        b = 0;
    }
    r2 = 0;
    r = fn_801C7C0C();
    if (r != 0) {
        r2 = (char*)fn_801C4070(r, a);
    }
    if (r2 == 0) {
        return 0;
    }
    {
        void* r3 = fn_801C8120(r, 0, b);
        if (n >= 3) {
            type = q[4];
            if (type == 0) {
                c = q[5];
            } else {
                NameTbl t = *(const NameTbl*)&lbl_80473058;
                sprintf(buf3, lbl_8049D6D8, t.n[type]);
                if (lbl_805575D8 != 0) {
                    lbl_805575D8(lbl_805575DC, buf3);
                }
                OSReport(lbl_8049D6C8, buf3);
                OSReport(lbl_80555040);
                c = 0;
            }
            if (c != 0) {
                *(unsigned char*)(r2 + 0xfe9) = 1;
            }
        }
        fn_801C2FC8(r2, r3);
    }
    if (n == 4) {
        type = q[6];
        if (type == 0) {
            c = q[7];
        } else {
            NameTbl t = *(const NameTbl*)&lbl_80473058;
            sprintf(buf4, lbl_8049D6D8, t.n[type]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf4);
            }
            OSReport(lbl_8049D6C8, buf4);
            OSReport(lbl_80555040);
            c = 0;
        }
        if (c == 1) {
            fn_801C6444(r2, 0);
        }
    }
    return 1;
}
