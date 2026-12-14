// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x10];
    void *fn;
} Vtbl;

extern void *fn_8014A978(void);
extern char *fn_8014B214(void *, int);
extern int fn_80133804(char *, int *);
extern void fn_8014A790(char *);
int fn_80142C08(char *self, int *arg)
{
    char *p = self;
    int v;
    int idx;
    int cnt;
    int *e;

    v = *(int *)(*(char **)(p + 0x10));
    idx = fn_80133804(p, arg);
    cnt = *(short *)&(char){0}, 0;
    e = (int *)(*(char **)(p + 8) + (idx << 3));
    e[1] = cnt;
    e[0] = 2;
    return 0;
}
