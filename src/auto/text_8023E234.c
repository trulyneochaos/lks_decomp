// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long strlen(const char *);
void fn_8023E234(char *self) {
    char *s = *(char **)(self + 0xc);
    if (s != 0) {
        while (strlen(s) >= 1) {
            while (*s != 0) {
                s++;
            }
            *(unsigned short *)(self + 4) += 1;
            s++;
        }
    }
}
#pragma use_lmw_stmw on
#pragma optimize_for_size on
