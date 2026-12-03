// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8005FE94(int);
extern int fn_80181F7C(int, int);
extern void fn_80181F70(int, int, signed char);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma global_optimizer off
int fn_80138F50(char *self, signed char start, signed char value)
{
    int result;
    int id;
    int base = fn_8005FE94(0) + 0x32030;
    switch (*(short *)(self + 0x41c)) {
    case 3: case 4: case 5: case 6: case 7: goto dispatch;
    case 8: id = 0x35; break;
    case 9: id = 0x36; break;
    case 10: id = 0x39; break;
    case 11: id = 0x38; break;
    case 12: id = 0x37; break;
    case 13: id = 0x3b; break;
    case 14: id = 0x3a; break;
    }
dispatch:
    result = 0;
    if (start) {
        result = fn_80181F7C(base, id);
    } else {
        fn_80181F70(base, id, value);
    }
    return result;
}
