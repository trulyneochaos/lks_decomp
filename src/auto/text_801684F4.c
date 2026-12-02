extern char lbl_8046BDD1[];
extern void *fn_80059AB4(void);
extern void *fn_8005DFE4(void *, void *);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
void *fn_801684F4(char *self, int id)
{
    void *r = self + 0x960;
    switch (id) {
    case 0x13:
        r = fn_8005DFE4(fn_80059AB4(), lbl_8046BDD1 + 0x8d8);
        break;
    case 8:
        r = fn_8005DFE4(fn_80059AB4(), lbl_8046BDD1 + 0x8e2);
        break;
    case 0x45:
        r = *(void **)(self + 0x9a8);
        break;
    }
    return r;
}
#pragma global_optimizer reset
