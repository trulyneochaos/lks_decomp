// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char* name[4];
} Tbl8017113C;

extern const Tbl8017113C lbl_8046CF70;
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
extern int fn_8007E62C();
extern void fn_800FB3EC(void*, unsigned char*);
extern unsigned char lbl_80554FB8, lbl_80554FB9, lbl_80554FBA, lbl_80554FBB;

int fn_8017113C(char* self, int type)
{
    int id;
    void* handle;
    Tbl8017113C tbl;
    void (*cb)(void*, const char*);
    char msg1[0x40];
    char msg2[0x40];
    int flag;
    unsigned char color[4];
    void* handle2;
    void (*vfn)(void*, int);

    if (type != 2) return 0;

    if (*(int*)self == 0) {
        id = *(int*)(self + 4);
    } else {
        tbl = lbl_8046CF70;
        sprintf(msg1, lbl_8049D6D8, tbl.name[0], tbl.name[*(int*)self]);
        cb = lbl_805575D8;
        if (cb != 0) {
            cb(lbl_805575DC, msg1);
        }
        OSReport(lbl_8049D6C8, msg1);
        OSReport(lbl_80555040);
        id = 0;
    }
    handle2 = fn_80182810();
    handle = fn_8018298C(handle2, (short)id);
    if (handle == 0) {
        OSReport(lbl_8046CF80 + 0x151);
        return 0;
    }

    if (*(int*)(self + 8) != 0) {
        goto err;
    }
    flag = *(int*)(self + 0xc);
    goto done;
err:
    tbl = lbl_8046CF70;
    sprintf(msg2, lbl_8049D6D8, tbl.name[0], tbl.name[*(int*)(self + 8)]);
    cb = lbl_805575D8;
    if (cb != 0) {
        cb(lbl_805575DC, msg2);
    }
    OSReport(lbl_8049D6C8, msg2);
    OSReport(lbl_80555040);
    flag = 0;
done:
    switch (flag) {
    case 0:
        vfn = (void (*)(void*, int))(*(void ***)handle)[0x13];
        vfn(handle, 0);
        vfn = (void (*)(void*, int))(*(void ***)handle)[0x14];
        vfn(handle, -1);
        color[0] = lbl_80554FB8;
        color[1] = lbl_80554FB9;
        color[2] = lbl_80554FBA;
        color[3] = lbl_80554FBB;
        fn_8007E62C(handle, color);
        fn_800FB3EC(handle, color);
        break;
    case 1:
        vfn = (void (*)(void*, int))(*(void ***)handle)[0x13];
        vfn(handle, 0);
        vfn = (void (*)(void*, int))(*(void ***)handle)[0x14];
        vfn(handle, 0);
        color[0] = lbl_80554FB8;
        color[1] = lbl_80554FB9;
        color[2] = lbl_80554FBA;
        color[3] = lbl_80554FBB;
        fn_8007E62C(handle, color);
        fn_800FB3EC(handle, color);
        break;
    }
    return 1;
}
