// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
int fn_8004E370(char *self, int i);

int fn_8004E318(char *self)
{
    return fn_8004E370(self, -1);
}

int fn_8004E370(char *self, int i);
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_8004E370(char *self, int i)
{
    int j;
    if (i >= 0) {
        if (i == 0) {
            if ((unsigned int)fn_8007C0BC(*(void **)(self + 0x28c)) == 1)
                return 1;
        } else if (fn_8004E1A4(self + i * 0x38 + 0x264)) {
            return 1;
        }
    } else {
        for (j = 0; j < 4; j++) {
            if (!fn_8004E370(self, j))
                return 0;
        }
        return 1;
    }
    return 0;
}
