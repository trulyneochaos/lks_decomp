// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

typedef struct Info {
    void *handle;
    unsigned char pad[0x10];
    float value;
} Info;

extern char lbl_804D9398[];
void OSLockMutex(void *p);
void OSUnlockMutex(void *p);
int fn_8015DE8C(void *, int, int);
void fn_80081EA0(void *);
int fn_8008086C(void *, int, int, void *, int);
void dtor_80081EAC(void *, int);
void fn_80159F00(int *self, unsigned int a, int b, int c, void *d, int e)
{
    unsigned int mutex;

    if (a < 0x15) {
        if (e == 0 && *(unsigned char *)((char *)self + a + 0x104d) == 0)
            return;
        if (*(int *)((char *)self + (a << 2) + 0x12e8) == 0)
            return;

        mutex = (unsigned int)self + a * 0x18 + 0x10f0;
        OSLockMutex((void *)mutex);
        if (fn_8015DE8C(self, a, b)) {
            int info[0x18 / 4];
            fn_80081EA0(info);
            if (d == 0)
                d = info;
            fn_8008086C(lbl_804D9398, a, b, d, c);
            dtor_80081EAC(info, -1);
        }
        OSUnlockMutex((void *)mutex);
    }
}
