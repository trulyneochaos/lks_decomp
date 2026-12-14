// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_80473D9F[];
void *fn_80208810(void *, int);
void *fn_80208BB0(void *, int);
char *fn_802091E8(void *);
int sprintf(char *, const char *, ...);
int fn_8020875C(void *self, int mode, int id, char *out)
{
    int result = 0;
    void *p;

    switch (mode) {
    case 0:
        p = fn_80208810(self, id);
        if (p) {
            sprintf(out, lbl_80473D9F + 0x5b, fn_802091E8(p));
            result = 1;
        }
        break;
    case 1:
        p = fn_80208BB0(self, id);
        if (p) {
            sprintf(out, lbl_80473D9F + 0x5b, fn_802091E8(p));
            result = 1;
        }
        break;
    }
    return result;
}
