// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800651A8(void);
extern int fn_800683D8(void *);
extern int fn_80068394(void *);
extern void *fn_800BA1D8(void *, char *, float);
extern char lbl_8046361D[];
extern const float lbl_80559570;
int fn_800C33BC(char *self)
{
    int r = 0;

    if (fn_800683D8(fn_800651A8()) != 0) {
        if (fn_80068394(fn_800651A8()) == 3) {
            if (fn_800BA1D8(self, lbl_8046361D + 0x370, lbl_80559570) != 0) {
                r = 1;
            }
        }
    }
    return r;
}
