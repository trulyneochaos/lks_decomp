// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80115484(void *, unsigned int);
extern void fn_801154AC(void *, unsigned int);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *, int);
extern int fn_800EC75C(void *, int);
extern void fn_800EC728(void *, int, int);
extern int lbl_80557770;
void fn_8011CEC0(void *self, char *arg)
{
    int id;
    unsigned char unk;
    void *e;

    if (fn_80115484(arg, 2)) {
        fn_801154AC(arg, 2);
        lbl_80557770 = *(int *)(arg + 0x18);
        *(int *)((char *)&lbl_80557770 + 4) = 0x3c;
        if (*(int *)((char *)&lbl_80557770 + 4) > 0 && (e = fn_800B3CE4(fn_800AEE70(), lbl_80557770)) != 0) {
            if (*(int *)((char *)self + 0x288))
                id = *(int *)((char *)self + 0x208);
            else
                id = -1;
            if (*(unsigned int *)((char *)e + 0x18) == id) {
                unk = fn_800EC75C(self, 1);
                if ((unsigned char)(unk + 0xf2) <= 1) {
                    (*(void (**)(void *, int))(*(char **)self + 0x9c))(self, 0x3ef);
                    fn_800EC728(self, 0xff, 1);
                }
                if ((unsigned char)(unk + 0xf4) <= 1) {
                    (*(void (**)(void *, int))(*(char **)self + 0x9c))(self, 0x3ed);
                    fn_800EC728(self, 0xff, 1);
                }
            }
        }
    }
}
extern int fn_80115484(void *, unsigned int);
extern void fn_801154AC(void *, unsigned int);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *, int);
extern int fn_800EC75C(void *, int);
extern void fn_800EC728(void *, int, int);
extern int lbl_80557770;
extern int lbl_80557774;
