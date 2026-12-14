// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055B9E8;
extern void fn_802FD53C(void *);
extern void fn_8031639C(void *);
extern void fn_801BB1A8(char *);
extern void fn_801BB07C(char *, float);
extern void fn_801BA108(char *);
void fn_801BB85C(char *p) {
    char *q;
    unsigned int i;
    for (i = 0, q = p + 4; i < 2; i++, q += 0x20c) {
        if (*(void **)(q + 0x1dc)) {
            fn_802FD53C(*(void **)(q + 0x1dc));
            fn_8031639C(*(void **)(q + 0x1dc));
            fn_801BB1A8(q);
            fn_801BB07C(q, 0.0f);
        }
    }
    *(float *)(p + 0x428) = 0.0f;
    p[0x438] = 0;
    for (i = 0, q = p + 4; i < 2; i++, q += 0x20c) {
        fn_801BA108(q);
    }
}
