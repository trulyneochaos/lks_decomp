// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8011C880(char *p);
extern unsigned char fn_8011360C(char *p);
extern int fn_80114274(char *self, unsigned int id);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_800B6494(char *self, int a, int *out)
{
    int i, j;

    if (a == 0)
        return 0;

    for (i = 0; i < 0x1e; i++) {
        char *p = self + i * 0x6c8;
        char *q = *(char **)(p + 0x77e4);
        int found = 0;

        if (q != 0 && *(int *)(q + 0x288) != 0) {
            unsigned int id = fn_8011C880(q);

            if ((unsigned int)(id + 1) != 0xffff) {
                for (j = 0; j < 8; j++) {
                    char *s = *(char **)(p + 0x76e4 + j * 4);
                    if (s != 0 && id == *(unsigned int *)(s + 0x18)) {
                        found = *(int *)(p + 0x76e4 + j * 4);
                        break;
                    }
                }
            }
        }
        if (found != 0)
            fn_8011360C((char *)found);
    }
    return fn_80114274(self, *(unsigned int *)(out + 0xc));
}
