// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on

typedef struct { const char* n[4]; } NameTbl;
typedef struct { char c[0x48]; } buf0_t;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern void* fn_802322A0(void);
extern void fn_80232F64(void*, int, int);
extern void fn_802328C0(void*, int, int);
extern void fn_80232BEC(void*, int, int);
extern const NameTbl lbl_80473058;
int fn_801D2BB8(int* p, int n)
{
    char pad0[8];
    char buf0[0x48];
    char pad1[0x68];
    char buf1[0x80];
    NameTbl t;
    int r1;
    int r2;
    int r3;

    if (p[0] == 0) {
        r1 = p[1];
    } else {
        t = lbl_80473058;
        sprintf(buf0, lbl_8049D6D8, t.n[p[0]], t.n[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        r1 = 0;
    }
    r2 = -1;
    r3 = 0;
    if (n > 1) {
        if (p[2] == 0) {
            r2 = p[3];
        } else {
            t = lbl_80473058;
            sprintf(buf1, lbl_8049D6D8, t.n[p[2]], t.n[0]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf1);
            }
            OSReport(lbl_8049D6C8, buf1);
            OSReport(lbl_80555040);
            r2 = 0;
        }
    }
    if (n > 2) {
        if (p[4] == 0) {
            r3 = p[5];
        } else {
            t = lbl_80473058;
            sprintf(buf1, lbl_8049D6D8, t.n[p[4]], t.n[0]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf1);
            }
            OSReport(lbl_8049D6C8, buf1);
            OSReport(lbl_80555040);
            r3 = 0;
        }
    }
    if (r3 != 0) {
        fn_80232F64((void*)fn_802322A0(), r3, r1);
    } else if ((unsigned int)r1 == 2) {
        fn_802328C0((void*)fn_802322A0(), 2, r2);
    } else {
        fn_80232BEC((void*)fn_802322A0(), r1, r2);
    }
    return 1;
}
