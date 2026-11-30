// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8015C960(char *self) {
    int i;
    int cond;
    char *p = self;
    char *q = self;
    int result = 0;
    unsigned int type;
    for (i = 0; i < 7; i++) {
        cond = 0;
        type = *(unsigned int *)(p + 0x188c);
        if (type == 1) {
            if (*(int *)(q + 0x1308) == 0) {
                cond = 1;
            }
        } else if (type == 3 && **(int **)(p + 0x1894) == 0) {
            cond = 1;
        }
        if (cond) {
            result = 1;
        }
        p += 0x24;
        q += 4;
    }
    return result;
}
