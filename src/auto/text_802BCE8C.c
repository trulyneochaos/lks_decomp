// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8005FE94(int);
extern int fn_80181F60(int, int);
extern int fn_80081F30(int);
int fn_802BCE8C(int self, int index)
{
    int count = 10;
    int ok;

    if (fn_80181F60(fn_8005FE94(0) + 0x32030, 0xc3) != 0) {
        count = 20;
    }
    ok = 0;
    if (index >= 0 && index < count) {
        ok = 1;
    }
    if (!ok) {
        return 0;
    }
    return fn_80081F30(self + index * 0x44 + 0x38);
}
