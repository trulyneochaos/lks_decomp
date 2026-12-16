// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char* name[4];
} Tbl80220F5C;

static inline int nz(int x)
{
    return (x > 0) | (x < 0);
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern Tbl80220F5C lbl_80475E00;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern void* fn_80391814(int, int, int, int, int);
static inline void dump_bad(int type, char* buf)
{
    Tbl80220F5C tbl = lbl_80475E00;
    sprintf(buf, lbl_8049D6D8, tbl.name[type]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80220F5C(char* self, int a)
{
    int t1;
    int t2;
    int t3;
    int t4;
    int r;
    int flag;
    char msg1[0x40];
    char msg2[0x40];
    char msg3[0x40];
    char msg4[0x40];
    int* p1;
    int* p2;
    int* h;

    if (a < 3) return 0;

    t1 = *(int*)(self + 8);
    if (t1 == 2) {
        p1 = *(int**)(self + 0xc);
    } else {
        dump_bad(t1, msg1);
        p1 = 0;
    }
    t2 = *(int*)(self + 0x10);
    if (t2 == 0) {
        p2 = *(int**)(self + 0x14);
    } else {
        dump_bad(t2, msg2);
        p2 = 0;
    }
    if ((int)p2 < 0) p2 = (int*)-1;
    t3 = 0;
    t4 = 0;
    h = 0;
    if (a >= 4) {
        t3 = *(int*)(self + 0x18);
        if (t3 == 0) {
            t3 = *(int*)(self + 0x1c);
        } else {
            dump_bad(t3, msg3);
            t3 = 0;
        }
    }
    if (a >= 5) {
        t4 = *(int*)(self + 0x20);
        if (t4 == 0) {
            h = *(int**)(self + 0x24);
        } else {
            dump_bad(t4, msg4);
            t4 = 0;
            h = 0;
        }
    }
    t1 = nz(t3);
    t2 = nz(t4);
    r = (int)fn_80391814((int)p1, (int)p2, (int)h, t1, 0);
    flag = 0;
    if (*(int*)self == 3 && *(int*)(self + 4) != 0) {
        flag = 1;
    }
    if (flag) {
        int** q = *(int***)(self + 4);
        if (q[0] == 0) {
            q[1] = (int*)r;
            return 1;
        }
    }
    return 0;
}
