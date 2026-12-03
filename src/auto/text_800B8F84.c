// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vtbl_800B8F84 {
    char pad0[0x34];
    int (*fn34)(void *);
    char pad1[0x23c - 0x38];
    unsigned int (*fn23c)(void *);
} Vtbl_800B8F84;
typedef struct Obj_800B8F84 { Vtbl_800B8F84 *vtbl; } Obj_800B8F84;

int fn_800B8F84(char *self, unsigned int id)
{
    char *p = self;
    int ret = 1;
    unsigned int i = 0;
    unsigned int n = id;
    while (1) {
        char *o = *(char **)(p + 0x76e4);
        if (o != 0
            && n == (unsigned short)(*(unsigned int (**)(char *))(*(char **)o + 0x23c))(o)
            && (*(int (**)(char *))(**(char ***)(p + 0x76e4) + 0x34))(*(char **)(p + 0x76e4)) == 0) {
            ret = 0;
            break;
        }
        i++;
        p += 4;
        if (i >= 0x40) break;
    }
    return ret;
}

