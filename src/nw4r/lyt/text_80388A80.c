// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80382658(int);
int Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *);
void OSReport(const char *, ...);
extern const char lbl_80493080[];
extern unsigned char lbl_80557CDC;
extern const char lbl_804B16D0[];
extern const char lbl_804B16F4[];
#pragma use_lmw_stmw on
int fn_80388A80(int self, int arg2, int arg3)
{
    int node;
    int head;
    int base;
    int (*method)(int, int, int);

    if (fn_80382658(self + 0xbc) != 0) {
        return self;
    }
    if (arg3 != 0) {
        head = self + 0x14;
        node = *(int *)(self + 0x14);
        while (node != head) {
            if (node == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804B16F4, 0x23d, lbl_804B16D0);
            method = *(int (**)(int, int, int))(*(int *)(node - 4) + 0x3c);
            if (method(node - 4, arg2, arg3) != 0)
                return arg3;
            node = *(int *)node;
        }
    }
    if (lbl_80557CDC != 0) {
        base = self + 0xbc;
        OSReport(lbl_80493080 + 0x119, base, arg2);
    }
    return 0;
}
