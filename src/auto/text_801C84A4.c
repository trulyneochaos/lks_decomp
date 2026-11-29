// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern void **fn_80056288(void *);
extern short fn_8014CF6C(void *);
extern unsigned long fn_801CBBC4(void);
extern void fn_801CC000(unsigned long, void *, int, int);
void fn_801C84A4(char *self)
{
    short id = fn_8014CF6C(fn_80056288(lbl_80557568)[4]);
    unsigned long manager = fn_801CBBC4();

    fn_801CC000(manager, self + 0x12c, id, 0);
}
