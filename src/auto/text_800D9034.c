// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_803473C0(void);
extern void fn_803473CC(void *, void *, int);
extern void fn_80347414(void *);
void fn_800D9034(char *self, unsigned int event)
{
    if (event == 7) {
        void *manager = fn_803473C0();
        fn_803473CC(manager, self + 0x48, *(int *)(self + 0x78));
        fn_80347414(fn_803473C0());
    }
}
