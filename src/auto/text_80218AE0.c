#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80169180(void);
extern void *fn_801A0F0C(void);
extern int fn_80079CF8(void *, int, int);
extern void fn_802121E0(void *p);
extern char lbl_804D8578[];

typedef struct {
    char pad[0x10];
    int mode;
} Obj80218AE0;

void fn_80218AE0(char *self)
{
    void *state;
    fn_80169180();
    state = fn_801A0F0C();
    if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
        *(int *)(self + 0x10) = 8;
        fn_802121E0(state);
    }
}
