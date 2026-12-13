// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern char lbl_804D6FC8[];
extern void fn_800721C8(void *, short *, short *);
extern void fn_8006F764(void *, int);
extern void fn_8018A8E4();
extern void fn_802E872C();
extern void GXSetScissor(int, int, int, int);
void fn_801C56F0(char *p) {
    short b, a;
    fn_800721C8(lbl_804D846C, &b, &a);
    fn_8006F764(lbl_804D6FC8, 0);
    fn_8018A8E4();
    fn_802E872C();
    if (*(unsigned char *)(p + 0xfb6) != 0) {
        GXSetScissor(*(int *)(p + 0xfb8), *(int *)(p + 0xfbc), *(int *)(p + 0xfc0), *(int *)(p + 0xfc4));
    }
}
