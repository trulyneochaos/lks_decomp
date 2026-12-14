// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80090AD4(char *, char *);

typedef struct {
    char pad[4];
    int f4;
} Node;

typedef struct {
    char pad[0x4c];
    char v;
} Entry;

#pragma use_lmw_stmw on
int fn_800A371C(char *self, char *arg, int v)
{
    int idx = -1;
    char *e = 0;
    int i = 0;
    int n;
    int j;
    int id;
    char *p;

    if (arg != 0) {
        n = *(int *)(*(char **)(self + 0x2c0));
        e = *(char **)(self + 4);
        while (i < n) {
            if (*(int *)(e + 4) != 0 && fn_80090AD4(*(char **)(e + 4), arg) == 0) {
                break;
            }
            i++;
            e += 0x54;
        }
        if (e == 0) {
            return 0;
        }
        if (*(int *)(e + 4) != 0) {
            idx = *(int *)(*(int *)(e + 4) + 0x20);
        } else {
            idx = -1;
        }
    }
    n = *(int *)(*(char **)(self + 0x2c0));
    p = *(char **)(self + 4);
    for (j = 0; j < n; j++) {
        if (*(int *)(p + 4) != 0) {
            id = *(int *)(*(int *)(p + 4) + 0x24);
        } else {
            id = -1;
        }
        if (id == idx) {
            break;
        }
        if (id >= 0) {
            continue;
        }
        break;
    }
    for (; j < n; j++) {
        *(char *)(p + 0x4c) = v;
        p += 0x54;
    }
    return 1;
}
