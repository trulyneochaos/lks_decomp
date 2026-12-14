// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_800AEE70(void);
extern void *fn_800B3FB8(int);
extern void *fn_801CBBC4(void);
extern void *fn_801CC67C(void *, int);
extern void fn_801CC3E0(void *, int, int);
extern void fn_801CC420(char *, int, int);
extern void fn_80231478(void *);
extern void fn_80231484(void *, int);
extern unsigned short fn_80231748(void *);
extern unsigned char fn_80231630(void *);
extern void fn_800ECBFC(void *);
extern void fn_800ECB90(void *, int);

typedef struct
{
    char pad[0x214];
    int flags;
} Ent;

char fn_8012E158_uc(char *p)
{
    return *p;
}

void fn_8012E158(char *self, char *other)
{
    int *obj;
    Ent *ent;
    char buf[8];
    unsigned short v;
    void (*fp)(void);

    fn_800AEE70();
    ent = (Ent *)fn_800B3FB8(*(short *)(self + 8));
    obj = (int *)fn_801CC67C(fn_801CBBC4(), *(int *)(self + 0xC));
    if (ent != 0)
    {
        if (*(int *)(*(int *)(other + 0x48) + 8) == 3)
        {
            ent->flags |= 0x800;
        }
        else
        {
            ent->flags |= 0x400;
            fn_80231478(buf);
            v = fn_80231748(self + 0x10);
            fn_80231484((int *)buf, v);
            if (*(int *)buf != 0 && fn_80231630(buf) == 3)
            {
                fp = *(void (**)(void))(*(int *)(other + 0x48) + 0x44);
                if (((int (*)(void))fp)() == 0x3e9)
                    ent->flags |= 0x1000;
            }
        }
        fn_800ECBFC(ent);
        fn_800ECB90(ent, *(int *)(*(int *)(other + 0x48) + 0xC));
    }
    if (obj != 0)
    {
        fn_801CC3E0(fn_801CBBC4(), *(int *)(self + 0xC), 4);
        fn_801CC420((char *)fn_801CBBC4(), *(short *)(self + 8), 0x10);
    }
}
