// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char *fn_80169180(void);
extern void fn_802E2E6C(void *);
extern void fn_801C24A4(void *);

void fn_801C7FC4(char *self) {
    char *g = fn_80169180();
    char *q;
    unsigned int i;
    if (g != 0 && g + 0x6a70 != 0) {
        fn_802E2E6C(g + 0x6a70);
    }
    q = self;
    for (i = 0; i < *(unsigned char *)(self + 0xc); i++) {
        if (*(void **)(q + 0x10) != 0) {
            fn_801C24A4(*(void **)(q + 0x10));
        }
        q += 4;
    }
}
