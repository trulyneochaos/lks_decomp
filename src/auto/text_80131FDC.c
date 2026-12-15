// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Item;

typedef struct {
    int type;
    union {
        int i;
        float f;
        char *s;
    } u;
    struct Item *ptr;
} Item;

typedef struct {
    unsigned char count;
    char pad1;
    unsigned char unk2;
    Item *items;
    char *buf;
} Mgr;

typedef struct {
    char pad0[4];
    unsigned short unk4;
    char pad6[8];
} Ctl;

extern void *fn_8007342C(unsigned int size, void *heap);
extern void fn_8007351C(void *mem, void *heap);
extern void fn_803C7660(int, int, int);
extern void fn_801321DC(void *);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern int strlen(const char *);
extern char *strcpy(char *dest, const char *src);
extern float lbl_8055A7F8;
extern double lbl_8055A800;

int fn_80131FDC(char *mgr, char *ctl, void *buf)
{
    int i;
    int n;
    Item *items;
    int task;
    char *s;
    int len;
    char *base;
    char *p;

    n = *(unsigned short *)(ctl + 4);
    mgr[8] = n;
    items = (Item *)fn_8007342C(n * 8 + 0x10, buf);
    if (items != 0)
        items = (Item *)__construct_new_array(items, (void *)fn_801321DC, 0, 8, n);
    fn_8007351C(items, buf);
    fn_803C7660(0, 0, 0);
    *(Item **)(mgr + 4) = items;
    base = ctl + 0xc;
    task = 0;
    for (i = 0; i < (unsigned char)mgr[8]; i++) {
        p = *(char **)(ctl + 8);
        switch (*(unsigned char *)(base + i)) {
        case 2:
        {
            char *d = (char *)(*(Item **)(mgr + 4)) + task;
            *(int *)(d + 4) = *(int *)p;
            *(int *)d = 2;
            *(char **)(ctl + 8) = p + 4;
            break;
        }
        case 3:
        {
            char *d = (char *)(*(Item **)(mgr + 4)) + task;
            *(float *)(d + 4) = (float)*(int *)p / lbl_8055A7F8;
            *(int *)d = 3;
            *(char **)(ctl + 8) = p + 4;
            break;
        }
        case 4:
        {
            char *d = (char *)(*(Item **)(mgr + 4)) + task;
            *(int *)(d + 4) = *(int *)p;
            *(int *)d = 4;
            *(char **)(ctl + 8) = p + 4;
            break;
        }
        case 1:
        {
            char *d;
            s = p;
            len = 0;
            while (*s) {
                s++;
                len++;
            }
            d = (char *)fn_8007342C(len + 1, buf);
            strcpy(d, p);
            d = (char *)(*(Item **)(mgr + 4)) + task;
            *(char **)(d + 4) = s = d;
            *(int *)d = 1;
            *(char **)(ctl + 8) = p + ((len + 4) & ~3);
            break;
        }
        }
        task += 8;
    }
    return 0;
}
