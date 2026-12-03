// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int OSReport(const char *, ...);
extern int fn_8008B560(int, int, int);
extern char lbl_804D6FBC[];
extern char lbl_80460EC7[];
#pragma use_lmw_stmw on
int fn_8008B0CC(int self, int name, int *out, int *handle)
{
    int h;
    int obj;

    obj = (int)fn_8006EFB4(lbl_804D6FBC);
    if (handle)
        *handle = obj;
    h = (*(int (**)(int, int, int))(*(int *)(self + 0x68) + 0x10))(self + 0x48, obj, 0);
    if (h == 0) {
        OSReport(lbl_80460EC7, name, obj);
        return 0;
    }
    (*(void (**)(int, int))(*(int *)(self + 0x68) + 0x14))(self + 0x48, h);
    *out = h;
    return fn_8008B560(name, h, 0);
}
