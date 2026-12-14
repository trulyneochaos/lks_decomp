// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
void fn_800EC560(void *, int);
int fn_801169CC(void *);
void fn_802C4ED4(int, int);

extern void fn_800EC560(void *, int);
extern int fn_801169CC(void *);
extern void fn_802C4ED4(int, int);
void fn_80115794(void *self)
{
    unsigned char *p = self;

    if (p[0x570] == 0) {
        p[0x570] = 1;
        fn_800EC560((char *)self + 0xc, *(int *)((char *)self + 0x248));
        if (fn_801169CC(self) != 0) {
            fn_802C4ED4(0, 0);
        }
    }
}
