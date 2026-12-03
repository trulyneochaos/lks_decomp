// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80059AB4(void);
extern void fn_8005EF7C(int);
extern unsigned char *fn_80099334(void);
extern void *fn_8019BAA0(void);
extern void fn_80166CB8(void *, int);
extern void fn_8019DAB4(void *, int);
extern char *fn_80169180(void);
extern void fn_802E2CF4(void *);
void fn_8019A554(unsigned char *self)
{
    void *actor;

    if (self[0x90] != 0) {
        self[0x90] = 0;
        fn_8005EF7C(fn_80059AB4());
        if (self[0xac] != 0) {
            volatile unsigned char *state = fn_80099334();
            state[0x10] = 1;
        } else {
            fn_80099334()[0x10] = 0;
        }
    }
    actor = fn_8019BAA0();
    fn_80166CB8(*(void **)(self + 0x78), 3);
    if (actor != 0) {
        fn_8019DAB4(actor, 0);
        fn_802E2CF4(fn_80169180() + 0x6a24);
    }
}
