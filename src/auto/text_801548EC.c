typedef struct {
    char pad0[8];
    int f8;
    int fc;
    char pad1[0x10];
    void *f20;
} Obj;

void fn_8012FEAC(void);
int fn_8013001C(void);
int fn_801317D0(int, void *, void *);

void fn_8012FEAC(void);
int fn_8013001C(void);
int fn_801317D0(int, void *, void *);
int fn_801548EC(char *p, void *arg)
{
    int r;
    fn_8012FEAC();
    r = fn_801317D0(fn_8013001C(), arg, *(void **)(p + 0x20));
    *(int *)(p + 8) = r;
    *(int *)(p + 0xc) = 0;
    return r != 0;
}
