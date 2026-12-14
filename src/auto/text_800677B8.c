// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned long u32;

void fn_800F2ED4(int);
int fn_800677B8(int x) {
    switch (x) {
    case 0x2c6:
    case 0x329:
        return 1;
    case 0x3f1:
    case 0x38d:
        return 1;
    }
    return 0;
}

void fn_80067830(int p) { fn_800F2ED4(p + 0x17dc); }
