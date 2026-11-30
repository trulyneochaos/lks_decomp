#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_803AC88C(void);

int fn_8006E39C(void)
{
    switch (fn_803AC88C()) {
    case 4: return 1;
    case 6: return 2;
    case 11: return 3;
    case -1: return 4;
    case 0: case 1: case 2: case 3: case 5: case 7: case 8: case 9: case 10:
    default: return 0;
    }
}
