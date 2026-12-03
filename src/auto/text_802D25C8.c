// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80059AB4(void);
extern int fn_8019E5D0(void);
extern int fn_8008FB58(int, int);
extern unsigned int fn_802D19A0(void);
extern int fn_802D19A8(int, unsigned int);
extern int fn_80198F30(void);
extern int fn_8005631C(int, int);
extern int fn_80050F40(void);
extern void OSReport(const char *, ...);
extern char lbl_804859F3[];
#pragma use_lmw_stmw on
int fn_802D25C8(int self)
{
    int result = 0;
    int list;
    unsigned int i;
    unsigned int count;
    int obj;

    fn_80059AB4();
    list = fn_8008FB58(fn_8019E5D0(), *(int *)(self + 0x288));
    if (list != 0) {
        count = fn_802D19A0();
        for (i = 0; i < count; i++) {
            obj = fn_802D19A8(list, i);
            if (fn_8005631C(fn_80198F30(), obj) == 0) {
                OSReport(lbl_804859F3 + 0x4f, i);
            } else if (fn_80050F40() != 0) {
                result = 1;
                break;
            }
        }
    }
    return result;
}
