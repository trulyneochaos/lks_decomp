// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int n[4]; } NameTbl;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char* lbl_80555040;
extern const NameTbl lbl_80473058;
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern void* lbl_80557800;
extern void* lbl_80557568;
extern void* fn_800651A8(void);
extern void* fn_800FFBE0(void*, int);
extern int fn_8014EE98(void*, int, void*, int);
extern void* fn_80056614(void*, int);
extern unsigned char fn_8014D074(void*);
extern void* memset(void*, int, unsigned int);
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on

int fn_801D98B0(int* self, int mode)
{
    NameTbl t;
    char str[0x40];
    short buf[0x144];
    int id;
    int n;
    int c1;
    int c2;
    short* bp;
    int i;
    int k;
    int ok;
    char* o;
    int* p;
    unsigned char r;
    unsigned char res;

    if (mode < 2) {
        return 0;
    }
    k = self[0];
    if (k == 0) {
        id = self[1];
    } else {
        t = lbl_80473058;
        sprintf(str, lbl_8049D6D8, t.n[k]);
        if (lbl_805575D8) {
            lbl_805575D8(lbl_805575DC, str);
        }
        OSReport(lbl_8049D6C8, str);
        OSReport(lbl_80555040);
        id = 0;
    }
    n = 0;
    c1 = 0;
    c2 = 0;
    if (fn_800FFBE0((char*)fn_800651A8() + 4, id) != 0) {
        memset(buf, 0, 0x288);
        n = (unsigned short)fn_8014EE98(lbl_80557800, (short)id, buf, 0x144);
        bp = buf;
        for (i = 0; i < n; i++) {
            o = fn_80056614(lbl_80557568, *bp);
            if (o != 0) {
                r = fn_8014D074(*(void**)(o + 0x10));
                if (r == 0) {
                    c1++;
                }
                if (r != 0) {
                    c2++;
                }
            }
            bp++;
        }
    }
    ok = 0;
    if (self[2] == 3 && self[3] != 0) {
        ok = 1;
    }
    if (ok) {
        p = (int*)self[3];
        if (p[0] == 0) {
            p[1] = n;
        }
    }
    if (mode == 3) {
        int f;
        int both = 0;
        if (c1 != 0 && c2 != 0) {
            both = 1;
        }
        if (both) {
            f = 2;
        } else if (c1 != 0) {
            f = 0;
        } else if (c2 != 0) {
            f = 1;
        } else {
            f = 3;
        }
        res = f;
        ok = 0;
        if (self[4] == 3 && self[5] != 0) {
            ok = 1;
        }
        if (ok) {
            p = (int*)self[5];
            if (p[0] == 0) {
                p[1] = res;
            }
        }
    }
    return 1;
}
