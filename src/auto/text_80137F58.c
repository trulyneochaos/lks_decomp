// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void CPackFile__CPackFile_1(void *self);
extern int CPackFile__GetPackageType(void *self, const char *name);
extern void CPackFile___CPackFile_2(void *self, int flag);
extern void CPackFile__GetFileFromPack(void *self, const char *name, int *out);
extern void OSReport(const char *fmt);
extern void *fn_80072F54(void *o, int unused, unsigned char v);
extern void fn_8008D3D8(char *dst, char *src, unsigned int n);

extern char lbl_804671BE[];
extern int lbl_805577C8;
extern void CPackFile__CPackFile_1(void *self);
extern int CPackFile__GetPackageType(void *self, const char *name);
extern void CPackFile___CPackFile_2(void *self, int flag);
extern void CPackFile__GetFileFromPack(void *self, const char *name, int *out);
extern void OSReport(const char *fmt);
extern void *fn_80072F54(void *o, int unused, unsigned char v);
extern void fn_8008D3D8(char *dst, char *src, unsigned int n);
#pragma use_lmw_stmw on
void fn_80137F58(int *out, const char *name, void *obj)
{
    char pack[0x18];
    char *data;
    short *head;
    int info[2];

    CPackFile__CPackFile_1(pack);
    if (CPackFile__GetPackageType(pack, name) == 0) {
        OSReport(lbl_804671BE + 0x3a);
        CPackFile___CPackFile_2(pack, -1);
        return;
    }
    lbl_805577C8 = (int)obj;
    CPackFile__GetFileFromPack(pack, lbl_804671BE + 0x4a, info);
    data = fn_80072F54(obj, info[1], 0x20);
    fn_8008D3D8(data, (char *)info[0], info[1]);
    *out = (int)(data + 0x10);
    head = (short *)data;
    out[1] = *head;
    OSReport(lbl_804671BE + 0x5e);
    CPackFile___CPackFile_2(pack, -1);
}
