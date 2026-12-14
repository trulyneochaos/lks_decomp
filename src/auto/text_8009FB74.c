// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80105158();
int fn_80105020();
int fn_80100974();
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_8009FB74(void *self, int a2)
{
    int v1;
    int v2;
    int r = 0;

    v1 = fn_80105158(a2);
    v2 = fn_80105020(a2);
    if (v1 < 6) {
        if (v1 >= 4) {
            goto l58;
        }
        if (v1 >= 1) {
            goto l54;
        }
        goto l58;
    } else {
        if (v1 >= 9) {
            goto l58;
        }
    }
l54:
    r = 1;
l58:
    {
        int t = fn_80100974(a2);
        if (v2 == 0x40 || v2 == 0x37 || v2 == 0x9 || v2 == 0x83 || (v2 == 8 && t == 0x2872)) {
            r = 1;
        }
    }
    if (v2 == 0x55) {
        r = 0;
    }
    return r;
}
