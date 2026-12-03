// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_80149070(void *, int);
extern void fn_803C0028(void);
extern void fn_800DA550(void);
extern void fn_800DBF04(int);
extern char *fn_800651A8(void);
extern void fn_800FD8FC(void *);
extern void fn_800FD974(void *);
void fn_8014B248(char *self, unsigned int mode)
{
    char *p;
    unsigned int i;
    for (i = 0; i < *(unsigned int *)(self + 0xa48); i++) {
        fn_80149070(*(void **)(self + i * 4 + 0x534), mode);
    }
    if (mode == 4) {
        fn_803C0028();
        fn_800DA550();
        fn_800DBF04(-1);
        p = fn_800651A8() + 4;
        fn_800FD8FC(p);
        fn_800FD974(p);
    }
}
#pragma use_lmw_stmw on
#pragma optimize_for_size on
