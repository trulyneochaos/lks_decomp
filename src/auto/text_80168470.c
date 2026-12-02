// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046BDD1[];
extern int fn_801684F4(void *);
extern void *fn_80059AB4(void);
extern void fn_8005DFDC(void *, char *);
#pragma global_optimizer off
int fn_80168470(void *self, int ev)
{
    if (fn_801684F4(self) != 0)
        return 1;
    switch (ev) {
    case 0x13:
        fn_8005DFDC(fn_80059AB4(), lbl_8046BDD1 + 0x8d8);
        break;
    case 8:
        fn_8005DFDC(fn_80059AB4(), lbl_8046BDD1 + 0x8e2);
        break;
    }
    return 1;
}
