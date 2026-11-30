// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern int fn_8005631C(void *, int);
extern void fn_8004C368(void);
extern int fn_80084044(void *);
extern void fn_8008404C(void *);
extern void fn_80084128(void *);
extern void fn_80156FA4(void *);
void fn_800CE704(char *self)
{
    if (*(unsigned char *)(self + 0x34) == 0) {
        if (fn_8005631C(lbl_80557568, *(int *)(self + 0x2c))) {
            fn_8004C368();
        }
        if (fn_80084044(self + 0x20)) {
            fn_8008404C(self + 0x20);
            fn_80084128(self + 0x20);
        }
    }
    fn_80156FA4(self);
}
