#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned short lbl_80554F3C[4];
void *fn_801571A4(void);
void fn_80158094(void *, unsigned short, int, void *);
void fn_8005EDF4(void *self)
{
    unsigned int i;

    for (i = 0; i < 4; i++) {
        fn_80158094(fn_801571A4(), lbl_80554F3C[i], 1, self);
    }
}
