// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804F0C2C[];
extern int lbl_804F0CBC[];
void fn_8039794C(void)
{
    unsigned int i;
    int *p;
    int *q;

    for (i = 0; i < (unsigned int)lbl_804F0C2C[2]; i++) {
        p = (int *)lbl_804F0C2C[1];
        if (p[i] != 0) {
            for (i = i; i < (unsigned int)lbl_804F0C2C[2] - 1; i++) {
                p[i] = p[i + 1];
            }
            lbl_804F0C2C[2] = lbl_804F0C2C[2] - 1;
            i--;
        }
    }
    for (i = 0; i < (unsigned int)lbl_804F0CBC[2]; i++) {
        q = (int *)lbl_804F0CBC[1];
        if (q[i] != 0) {
            for (i = i; i < (unsigned int)lbl_804F0CBC[2] - 1; i++) {
                q[i] = q[i + 1];
            }
            lbl_804F0CBC[2] = lbl_804F0CBC[2] - 1;
            i--;
        }
    }
}
extern int lbl_804F0C2C[];
extern int lbl_804F0CBC[];

static void remove_nulls(int *tbl)
{
    unsigned int i;
    unsigned int j;
    int *p;

    for (i = 0; i < (unsigned int)tbl[2]; i++) {
        p = (int *)tbl[1];
        if (p[i] != 0) {
            for (j = i; j < (unsigned int)tbl[2] - 1; j++) {
                p[j] = p[j + 1];
            }
            tbl[2] = tbl[2] - 1;
            i--;
        }
    }
}
