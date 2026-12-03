// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
extern char lbl_8047657F[];
int fn_80191284(char *);
void OSReport(const char *, ...);
void fn_802C6A50(int, int);
void fn_8022DB9C(char *self)
{
    if (*(unsigned char *)(self + fn_80191284(self + 0x18) * 0xa0 + 0xd4) != 0) {
        OSReport(lbl_8047657F + 0xa8, *(int *)(self + fn_80191284(self + 0x18) * 0xa0 + 0x160));
        fn_802C6A50(lbl_8055AA38, *(int *)(self + fn_80191284(self + 0x18) * 0xa0 + 0x160));
    }
}
