// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8012D668(void *);
extern int fn_8012D77C(void *, int, float);
#pragma use_lmw_stmw on
void *fn_800EBF1C(char *self, int arg, float f)
{
    char *p = *(char **)(self + 0x260);
    void *found = 0;
    unsigned int i = 0;
    while (i < *(unsigned char *)(self + 0x25c)) {
        if (fn_8012D668(p) != 0 && fn_8012D77C(p, arg, f) != 0) {
            found = p;
        }
        i++;
        p += 0x4c;
    }
    return found;
}
