// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
int fn_8004E370(char *self, int i);

int fn_8004E318(char *self)
{
    return fn_8004E370(self, -1);
}

int fn_8004E370(char *self, int i);
#pragma dont_inline on
int fn_8004E370(char *self, int i)
{
    int j;
    int ok;

    if (i >= 0) {
        if (i == 0) {
            if ((unsigned int)fn_8007C0BC(*(void **)(self + 0x28c)) != 1)
                return 0;
        } else if (fn_8004E1A4(self + i * 0x38 + 0x264) == 0) {
            return 0;
        }
        ok = 1;
    } else {
        ok = 1;
        for (j = 0; j < 4; j++) {
            if (!fn_8004E370(self, j)) {
                ok = 0;
                break;
            }
        }
    }
    return ok;
}
#pragma dont_inline reset
