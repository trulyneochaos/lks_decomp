// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557C00;
void fn_802E4558(void)
{
}

void* fn_802E455C(void) {
    return &lbl_80557C00;
}

int fn_802E4564(void)
{
    return 0xdc;
}

#pragma optimize_for_size on
short *fn_802E456C(void **pp, int id)
{
    short *p = (short *)*pp;
    int i;

    for (i = 0; i < 0x1d; i++) {
        if (*p == id) {
            return p;
        }
        p += 5;
    }
    return 0;
}
#pragma optimize_for_size reset
int fn_802E4594(void **pp, int id)
{
    short *p = (short *)*pp;
    int i;

    for (i = 0; i < 0x1d; i++) {
        if (*p != id) {
            p += 5;
            continue;
        }
        goto found;
    }
    p = 0;
found:
    if (p != 0) {
        return p[1];
    }
    return -1;
}

