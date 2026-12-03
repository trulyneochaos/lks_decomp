// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8012D668(char *);
extern unsigned int fn_8012E2A4(char *);
extern void fn_8012E028(char *);
void fn_800B2158(char *self, unsigned int id)
{
    char *p;
    unsigned int i;
    for (i = 0, p = *(char **)(self + 0x7828); i < *(unsigned int *)(self + 0x7824); i++, p += 0x4c) {
        if (fn_8012D668(p) != 0) {
            unsigned int r = fn_8012E2A4(p);
            if (r == id) {
                fn_8012E028(p);
            }
        }
    }
}
