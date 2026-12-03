// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804D9398[];
extern void fn_80239AB4(void);
extern void fn_800805BC(unsigned char *);
extern void fn_802469D8(void *);
extern void fn_802A595C(void *);
extern void fn_8015FB48(void *);
extern void fn_8015F824(void *);
extern void fn_8015DFE8(void *);
void fn_801588B0(char *self, int update)
{
    if (*(unsigned char *)(self + 0x128) == 0) {
        fn_80239AB4();
        if (update != 0) {
            fn_800805BC(lbl_804D9398);
        }
        fn_802469D8(self + 0x133c);
        fn_802A595C(self + 0x1704);
        fn_802A595C(self + 0x1720);
        fn_802A595C(self + 0x173c);
        fn_802A595C(self + 0x1758);
        fn_802A595C(self + 0x1774);
        fn_802A595C(self + 0x1790);
        fn_8015FB48(self);
        fn_8015F824(self);
        fn_8015DFE8(self);
        if (*(int *)(self + 0x7b24) != 0) {
            --*(int *)(self + 0x7b24);
        }
    }
}
