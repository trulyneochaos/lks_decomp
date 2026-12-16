// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" void OSReport(const char* format, ...);
extern "C" int sprintf(char* str, const char* format, ...);
extern "C" char* lbl_8046CF70[];
extern "C" char lbl_8049D6D8[];
extern "C" char lbl_8049D6C8[];
extern "C" char* lbl_80555040;
extern "C" void (*lbl_805575D8)(void*, const char*);
extern "C" void* lbl_805575DC;
extern "C" extern float lbl_8055AED8;
extern "C" void* fn_80059AB4(void);
extern "C" void* fn_8008FEC8(void*, int);
extern "C" void fn_800D4664(void*, int);
extern "C" void fn_800D46BC(void*, int, float);

typedef struct {
    char* name[4];
} NameTbl;
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_80171E98(char* self, int type)
{
    int id1;
    int id2;
    int val;
    NameTbl tbl1;
    NameTbl tbl2;
    NameTbl tbl3;
    NameTbl tbl4;
    void (*cb)(void*, const char*);
    char msg1[0x60];
    char msg2[0x60];
    char msg3[0x60];
    char msg4[0x60];
    void* mgr;
    void* h1;
    void* h2;
    float f;
    int ok;

    if (type > 4) return 0;

    if (*(int*)self == 0) {
        id1 = *(int*)(self + 4);
    } else {
        ((int*)&tbl1)[0] = ((int*)lbl_8046CF70)[0];
        ((int*)&tbl1)[1] = ((int*)lbl_8046CF70)[1];
        ((int*)&tbl1)[2] = ((int*)lbl_8046CF70)[2];
        ((int*)&tbl1)[3] = ((int*)lbl_8046CF70)[3];
        sprintf(msg1, lbl_8049D6D8, tbl1.name[*(int*)self]);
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
        ((int*)&tbl2)[0] = ((int*)lbl_8046CF70)[0];
        ((int*)&tbl2)[1] = ((int*)lbl_8046CF70)[1];
        ((int*)&tbl2)[2] = ((int*)lbl_8046CF70)[2];
        ((int*)&tbl2)[3] = ((int*)lbl_8046CF70)[3];
        sprintf(msg2, lbl_8049D6D8, tbl2.name[*(int*)(self + 8)]);
        cb = lbl_805575D8;
        if (cb != 0) {
            cb(lbl_805575DC, msg2);
        }
        OSReport(lbl_8049D6C8, msg2);
        OSReport(lbl_80555040);
        id2 = 0;
    }

    if (*(int*)(self + 0x10) == 0) {
        val = *(int*)(self + 0x14);
    } else {
        ((int*)&tbl3)[0] = ((int*)lbl_8046CF70)[0];
        ((int*)&tbl3)[1] = ((int*)lbl_8046CF70)[1];
        ((int*)&tbl3)[2] = ((int*)lbl_8046CF70)[2];
        ((int*)&tbl3)[3] = ((int*)lbl_8046CF70)[3];
        sprintf(msg3, lbl_8049D6D8, tbl3.name[*(int*)(self + 0x10)]);
        cb = lbl_805575D8;
        if (cb != 0) {
            cb(lbl_805575DC, msg3);
        }
        OSReport(lbl_8049D6C8, msg3);
        OSReport(lbl_80555040);
        val = 0;
    }

    ok = (id1 != 0);
    f = lbl_8055AED8;
    if (type == 4) {
        if (*(int*)(self + 0x18) == 1) {
            f = *(float*)(self + 0x1c);
        } else {
            ((int*)&tbl4)[0] = ((int*)lbl_8046CF70)[0];
            ((int*)&tbl4)[1] = ((int*)lbl_8046CF70)[1];
            ((int*)&tbl4)[2] = ((int*)lbl_8046CF70)[2];
            ((int*)&tbl4)[3] = ((int*)lbl_8046CF70)[3];
            sprintf(msg4, lbl_8049D6D8, tbl4.name[*(int*)(self + 0x18)]);
            cb = lbl_805575D8;
            if (cb != 0) {
                cb(lbl_805575DC, msg4);
            }
            OSReport(lbl_8049D6C8, msg4);
            OSReport(lbl_80555040);
            f = lbl_8055AED8;
        }
    }

    mgr = fn_80059AB4();
    h2 = fn_8008FEC8((char*)mgr + 0x1614, 0x86);
    if (h2 != 0) {
        if (ok) {
            fn_800D4664(h2, val);
        } else {
            fn_800D46BC(h2, val, f);
        }
    }
    return 1;
}
#pragma cplusplus reset
