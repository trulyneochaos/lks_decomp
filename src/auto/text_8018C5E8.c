// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int unk_0;
    int unk_4;
    int unk_8;
} EVFEntry;

typedef struct {
    char pad[0x20];
    void *vtable;
} EVFObj;

typedef struct {
    char pad[0x1c];
    int m_1c;
    int m_20;
} EVFUnk;

typedef struct {
    int unk_0;
    short unk_4;
    short idx;
} EVFSelf;

extern EVFEntry lbl_804DE9C8[16];
extern int CXGetUncompressedSize(int);
extern int CXSecureUncompressLZ(int, int, int);
extern void OSReport(const char *, ...);
extern char lbl_8046DE88[];

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8018C5E8(int idx, EVFObj *obj, int *out)
{
    EVFEntry *e;
    int v;
    int r;
    int *vt;

    if (idx < 0 || idx >= 0x10)
        return 0;
    e = &lbl_804DE9C8[idx];
    v = CXGetUncompressedSize(e->unk_0);
    vt = *(int **)obj->vtable;
    r = (*(int (**)(EVFObj *, int))(vt + 3))(obj, v);
    v = CXSecureUncompressLZ(e->unk_0, e->unk_4, r);
    if (out != 0)
        *out = r;
    OSReport(lbl_8046DE88 + 0x58, v);
    return r;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
