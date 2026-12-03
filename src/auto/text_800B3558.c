// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern int fn_800EC4AC(void *);
extern int fn_80050F40(void);
extern void fn_800B5228(void *, int, int);
extern void fn_80056AF0(void *, int, int);
void fn_800B3558(char *self)
{
    char *p = *(char **)(self + 0x77e4);
    unsigned int i = 0;
    do {
        if (*(int *)(p + 0x288) != 0 && fn_800EC4AC(p) != 0 && fn_80050F40() == 0) {
            fn_800B5228(self, *(int *)(p + 0x288), 0);
            fn_80056AF0(lbl_80557568, *(int *)(p + 0x288), 1);
        }
        i++;
        p += 0x6c8;
    } while (i < 0x1e);
}
