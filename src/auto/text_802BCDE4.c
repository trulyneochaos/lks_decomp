// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802BCDE4(int self, int index, unsigned char value)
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
    *(unsigned char *)(self + index * 0x44 + 0x34) = value;
    return 1;
}
