// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct {
    char* name[4];
} Tbl80170BB4;

extern const Tbl80170BB4 lbl_8046CF70;
extern char lbl_8046CF80[];
extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
extern void* fn_80182810(void);
extern void* fn_8018298C(void*, short);

int fn_80170BB4(char* self, int type)
{
    short id1;
    short id2;
    int val;
    void* mgr;
    void* h1;
    void* h2;
    Tbl80170BB4 tbl;
    void (*cb)(void*, const char*);
    char msg1[0x40];
    char msg2[0x40];
    char msg3[0x40];
    void** vt;

    if (type != 3) return 0;

    if (*(int*)self == 0) {
        id1 = *(int*)(self + 4);
    } else {
        tbl = lbl_8046CF70;
        sprintf(msg1, lbl_8049D6D8, tbl.name[*(int*)self]);
        cb = lbl_805575D8;
        if (cb != 0) {
            cb(lbl_805575DC, msg1);
        }
        OSReport(lbl_8049D6C8, msg1);
        OSReport(lbl_80555040);
        id1 = 0;
    }
    if (*(int*)(self + 8) == 0) {
        id2 = *(int*)(self + 0xc);
    } else {
        tbl = lbl_8046CF70;
        sprintf(msg2, lbl_8049D6D8, tbl.name[*(int*)(self + 8)]);
        cb = lbl_805575D8;
        if (cb != 0) {
            cb(lbl_805575DC, msg2);
        }
        OSReport(lbl_8049D6C8, msg2);
        OSReport(lbl_80555040);
        id2 = 0;
    }
    if (*(int*)(self + 0x10) == 2) {
        val = *(int*)(self + 0x14);
    } else {
        tbl = lbl_8046CF70;
        sprintf(msg3, lbl_8049D6D8, tbl.name[*(int*)(self + 0x10)]);
        cb = lbl_805575D8;
        if (cb != 0) {
            cb(lbl_805575DC, msg3);
        }
        OSReport(lbl_8049D6C8, msg3);
        OSReport(lbl_80555040);
        val = 0;
    }
    mgr = fn_80182810();
    h1 = fn_8018298C(mgr, id1);
    if (h1 == 0) {
        OSReport(lbl_8046CF80, id1);
        return 0;
    }
    h2 = fn_8018298C(mgr, id2);
    if (h2 == 0) {
        OSReport(lbl_8046CF80 + 0x49, id2);
        return 0;
    }
    vt = *(void***)h2;
    ((void (*)(void*, void*, int))vt[0x1a])(h2, h1, val);
    return 1;
}
