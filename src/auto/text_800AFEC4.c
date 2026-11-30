// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801B4544(void);
extern int fn_801B6320(void);
extern void fn_800AFF40(void *, int);
extern void fn_800B0008(void *);
#pragma global_optimizer off
void fn_800AFEC4(void *self) {
    int mode = 0;
    int r;

    fn_801B4544();
    r = fn_801B6320();
    if (r != 0) {
        switch (r) {
        case 8:
            mode = 2;
            break;
        default:
            mode = 1;
            break;
        }
    }
    if (mode != 0) fn_800AFF40(self, mode);
    else fn_800B0008(self);
}
