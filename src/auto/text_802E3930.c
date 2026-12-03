// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(int, int);
extern void fn_80168024(int, int);
#pragma global_optimizer off
int fn_802E3930(int* self) {
    int ret = 0;
    switch (self[4]) {
    case 0:
        break;
    case 1:
        self[4] = 0;
        break;
    case 2:
        break;
    }
    if (fn_80166CB8(self[1], 0x40) != 0) {
        ret = 1;
    }
    switch (self[3]) {
    case 0:
        fn_80168024(self[1], 0x40);
        self[3] = self[3] + 1;
        break;
    case 1:
        break;
    }
    return ret;
}
#pragma global_optimizer reset
