// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char *lbl_80557920;
extern void *lbl_80557568;
int fn_801BB2F4(void *);
void *fn_801BB200(void *, int, int);
void *fn_8005FE94(int);
void fn_80181F4C(void *, int, int);
void fn_80099334(void);
void fn_80099774(void *, void *);
void fn_8005635C(void *, int, int);
void fn_801BBC2C(unsigned char *self, int id, int value)
{
    unsigned char *p;
    int i;
    int done;
    unsigned char *q;

    done = 0;
    p = lbl_80557920;
    q = p + p[0] * 0x20c;
    if (q + 4)
        i = fn_801BB2F4(q + 4);
    else
        i = -1;
    if (id != i) {
        if (id == 0x3 || id == 0x12 || id == 0x14 || id == 0x15 || id == 0x22 || id == 0x24 || id == 0x33)
            fn_80181F4C((char *)((int)fn_8005FE94(0) + 0x302030), 0xc7, 1);
        else
            fn_80181F4C((char *)((int)fn_8005FE94(0) + 0x302030), 0xc7, 0);
        done = 1;
        q = self + self[0] * 0x20c;
        if (q + 4)
            fn_801BB200(q + 4, id, value);
    }
    if (done) {
        unsigned char a, b;

        fn_80099334();
        fn_80099774(&a, &b);
        fn_8005635C(lbl_80557568, -1, b);
    }
}
