// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern void fn_8026455C(char *self, int v);
void fn_800F194C(char *p) {
    unsigned short i, j;
    char *e;

    for (i = 0; i < *(unsigned short *)(p + 0xac); i++) {
        e = p + 0x2c;
        if (((void **)e)[i] == 0) {
            for (j = i + 1; j < 0x10; j++) {
                if (((void **)e)[j] != 0) {
                    ((void **)e)[i] = ((void **)e)[j];
                    ((void **)e)[j] = 0;
                    fn_8026455C(((void **)e)[i], i);
                    break;
                }
            }
        }
    }
}
