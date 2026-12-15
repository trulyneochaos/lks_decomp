// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801B8194();
extern void fn_801B7F24();
extern void fn_801B83A0();
extern void fn_801B8544();
extern void fn_801B85E8();
extern void fn_801B7D4C();
extern float lbl_8055B988;
void fn_801B8C0C(char *a, char *b, char *c, float t) {
    unsigned int i;
    char *pa, *pb, *pc;
    unsigned int j;
    for (i = 0, pa = a + 4, pb = b + 4, pc = c + 4; i < 3; i++, pa += 0x30, pb += 0x30, pc += 0x30)
        fn_801B8194(pa, pb, pc, t);
    fn_801B7F24(a + 0x94, b + 0x94, c + 0x94, t);
    for (i = 0, pa = a + 0x9c, pb = b + 0x9c, pc = c + 0x9c; i < 3; i++, pa += 0x30, pb += 0x30, pc += 0x30)
        fn_801B8194(pa, pb, pc, t);
    fn_801B7F24(a + 0x12c, b + 0x12c, c + 0x12c, t);
    fn_801B7F24(a + 0x134, b + 0x134, c + 0x134, t);
    fn_801B83A0(a + 0x13c, b + 0x13c, c + 0x13c, t);
    fn_801B7F24(a + 0x150, b + 0x150, c + 0x150, t);
    for (j = 0; j < 2; j++)
        fn_801B8544(a + 0x160 + j * 0x18, b + 0x160 + j * 0x18, c + 0x160 + j * 0x18, t);
    fn_801B85E8(a + 0x190, b + 0x190, c + 0x190, t);
    fn_801B7D4C(a + 0x1b4, b + 0x1b4, c + 0x1b4, t);
    {
        float o = lbl_8055B988;
        *(float *)a = *(float *)c * (o - t) + *(float *)b * t;
    }
}
