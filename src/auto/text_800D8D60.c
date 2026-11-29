// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_803473C0(void);
extern void fn_803473CC(void *, void *, unsigned int);
extern void fn_80347414(void *);
void fn_800D8D60(void *self, unsigned int event) {
    unsigned char *bytes = self;
    if (event == 7) {
        void *manager = fn_803473C0();
        fn_803473CC(manager, bytes + 0x3c, *(unsigned int *)(bytes + 0x6c));
        fn_80347414(fn_803473C0());
    }
}
