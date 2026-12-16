// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" void OSReport(const char* format, ...);
extern "C" int sprintf(char* str, const char* format, ...);
extern "C" char lbl_8046CF70[];
extern "C" char lbl_8046CF80[];
extern "C" char lbl_8049D6D8[];
extern "C" char lbl_8049D6C8[];
extern "C" char* lbl_80555040;
extern "C" void (*lbl_805575D8)(void*, const char*);
extern "C" void* lbl_805575DC;
extern "C" void* fn_80182810(void);
extern "C" void* fn_8018298C(void*, short);

typedef struct {
    char* name[4];
    int x[4];
} NameTbl;
typedef struct {
    int state;
    int val;
} Slot;
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_80170E48(Slot* self, int type)
{
    int id1;
    int id2;
    NameTbl* tbl1;
    NameTbl* tbl2;
    void (*cb)(void*, const char*);
    char msg1[0x40];
    char msg2[0x40];
    void* mgr;
    void* h1;
    void* h2;
    void** vt;

    if (type != 2) return 0;

    if (self->state == 0) {
        id1 = self->val;
    } else {
        tbl1 = (NameTbl*)lbl_8046CF70;
        sprintf(msg1, lbl_8049D6D8, tbl1->name[self->state]);
        cb = lbl_805575D8;
        if (cb != 0) {
            cb(lbl_805575DC, msg1);
        }
        OSReport(lbl_8049D6C8, msg1);
        OSReport(lbl_80555040);
        id1 = 0;
    }
    mgr = fn_80182810();
    h1 = fn_8018298C(mgr, (short)id1);
    if (h1 == 0) {
        OSReport(lbl_8046CF80 + 0x91);
        return 0;
    }

    if (self->state != 0) {
        tbl2 = (NameTbl*)lbl_8046CF70;
        sprintf(msg2, lbl_8049D6D8, tbl2->name[self->state]);
        cb = lbl_805575D8;
        if (cb != 0) {
            cb(lbl_805575DC, msg2);
        }
        OSReport(lbl_8049D6C8, msg2);
        OSReport(lbl_80555040);
        id2 = 0;
    } else {
        id2 = self->val;
    }
    h2 = fn_8018298C(mgr, (short)id2);
    if (h2 == 0) {
        OSReport(lbl_8046CF80 + 0xd5);
        return 0;
    }

    vt = *(void***)h1;
    if (((int (*)(void*))vt[0x1c])(h1) == 0) {
        OSReport(lbl_8046CF80 + 0x119);
        return 0;
    }

    vt = *(void***)h2;
    if (((int (*)(void*, void*))vt[0x1b])(h2, h1) == 0) {
        OSReport(lbl_8046CF80 + 0x119);
        return 0;
    }
    return 1;
}
#pragma cplusplus reset
