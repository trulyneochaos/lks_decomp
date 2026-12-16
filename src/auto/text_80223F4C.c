// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad18[0x18];
    int unk_18;
    int unk_1c;
    int unk_20;
    char pad2[0x1c];
    unsigned char unk_3c;
    char pad3[0x360 - 0x40];
    int unk_360;
    int unk_364;
    char pad4[0x18000 - 0x368];
    unsigned char unk_18000;
} Obj80223F4C;

typedef struct {
    int (*start)(void *);
    int (*destroy)(void *);
    void *list1;
    void *list2;
    void *list3;
    void *list4;
    void (*func14)(void *);
} Vtbl80223F4C;

extern int OSIsThreadTerminated(void *);
extern int fn_803A3210(void);
extern int OSCreateThread(void *, void *, void *, void *, unsigned long, int, unsigned short);
extern void OSResumeThread(void *);
extern int fn_802242CC(void *);

static int checkTerminate(unsigned char *self)
{
    int terminate = 0;
    if (self[0x18000] == 0) {
        terminate = OSIsThreadTerminated(self + 0x48) == 0;
    } else if (self[0x3c] == 4) {
        if (fn_803A3210() == 0)
            terminate = 1;
    } else {
        terminate = 1;
    }
    return terminate;
}

static void createThread(unsigned char *self)
{
    int n = *(int *)(self + 0x360);
    *(int *)(self + 0x364) = 0;
    if (n != 0) {
        ((void (*)(void *))((char *)*(void **)(self + 0x38) + 0x14))(*(void **)(self + 0x38));
    }
    n = ((int (*)(void *))((char *)*(void **)(self + 0x38) + 0xc))(*(void **)(self + 0x38));
    *(int *)(self + 0x360) = n;
    if (!OSCreateThread((void *)(self + 0x48 + n), fn_802242CC, self, (void *)n, 0x1000, 1, 2)) {
        *(int *)(self + 0x364) = 3;
    } else {
        OSResumeThread(self + 0x48 + n);
    }
}

extern int fn_8006EE14(void *);
extern int OSIsThreadTerminated(void *);
extern int fn_803A3210(void);
extern void *fn_80166698(void);
extern void fn_801669A8(void *, int, int);
extern void fn_801668E8(void *);
extern void fn_801666A0(void);
extern int OSCreateThread(void *, void *, void *, void *, unsigned long, int, unsigned short);
extern void OSResumeThread(void *);
extern int fn_80166CB8(void *, int);
extern int fn_80164C74(void *, int, float);
extern void fn_80223C98(void *);
extern int fn_802242CC(void *);
extern char lbl_804D6FBC[];
extern float lbl_8055C6FC;
int fn_80223F4C(unsigned char *self)
{
    int terminate;
    int n;

    if (fn_8006EE14(lbl_804D6FBC) == 0)
        goto out;
    terminate = 0;
    if (self[0x18000] == 0) {
        terminate = OSIsThreadTerminated(self + 0x48) == 0;
    } else if (self[0x3c] == 4) {
        if (fn_803A3210() == 0)
            terminate = 1;
    } else {
        terminate = 1;
    }
    if (!terminate)
        goto out;
    *(int *)(self + 0x364) = 2;
    n = (unsigned char)(self[0x3c] + 1);
    self[0x3c] = n;
    if (n == 3) {
        *(int *)(self + 0x14) = 5;
        goto out;
    }
    if ((unsigned int)n == 4) {
        fn_801669A8(fn_80166698(), 0x45, 0);
        fn_801669A8(fn_80166698(), 0x46, 0);
        fn_801669A8(fn_80166698(), 0x47, 0);
        fn_801669A8(fn_80166698(), 0x48, 0);
        fn_801668E8(fn_80166698());
        fn_801666A0();
        if (self[0x18000] == 0 || self[0x18000] == 1)
            goto skip;
        n = *(int *)(self + 0x360);
        *(int *)(self + 0x364) = 0;
        if (n != 0) {
            ((void (*)(void *))((char *)*(void **)(self + 0x38) + 0x14))(*(void **)(self + 0x38));
        }
        n = ((int (*)(void *))((char *)*(void **)(self + 0x38) + 0xc))(*(void **)(self + 0x38));
        *(int *)(self + 0x360) = n;
        if (!OSCreateThread((void *)(self + 0x48 + n), fn_802242CC, self, (void *)n, 0x1000, 1, 2)) {
            *(int *)(self + 0x364) = 3;
        } else {
            OSResumeThread(self + 0x48 + n);
        }
    skip:
        *(int *)(self + 0x14) = 4;
        goto out;
    }
    if (n > 4) {
        *(int *)(self + 0x14) = 0;
        return 1;
    }
    *(int *)(self + 0x14) = 1;
    if (self[0x18000] != 0 && self[0x18000] != 1) {
        n = *(int *)(self + 0x360);
        *(int *)(self + 0x364) = 0;
        if (n != 0) {
            ((void (*)(void *))((char *)*(void **)(self + 0x38) + 0x14))(*(void **)(self + 0x38));
        }
        n = ((int (*)(void *))((char *)*(void **)(self + 0x38) + 0xc))(*(void **)(self + 0x38));
        *(int *)(self + 0x360) = n;
        if (!OSCreateThread((void *)(self + 0x48 + n), fn_802242CC, self, (void *)n, 0x1000, 1, 2)) {
            *(int *)(self + 0x364) = 3;
        } else {
            OSResumeThread(self + 0x48 + n);
        }
    }
    if (fn_80166698() == 0)
        goto out;
    n = fn_80166CB8(fn_80166698(), self[0x3c] + 0x46);
    if (n != 0) {
        fn_80164C74((void *)n, 0, lbl_8055C6FC);
    }
    fn_80223C98(self);
out:
    return 0;
}
