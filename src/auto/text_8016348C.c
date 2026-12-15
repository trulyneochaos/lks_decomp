// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

typedef struct {
    float x, y, z;
} Vec_8016348C;

typedef struct {
    void **vtable;
} Obj_8016348C;

typedef struct {
    void (*fn)(Obj_8016348C *, float *);
} VT_8016348C;

typedef struct {
    int id;
    float dist;
} Entry_8016348C;

extern void fn_80059AB4(void);
extern void *fn_80095E60(void);
extern void fn_80058E8C(void *, void *);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *, int);
extern float fn_80056880(void *, void *);
extern void qsort(void *, unsigned int, unsigned int, void *);
extern void memset(void *, int, unsigned int);
extern int fn_80163450(const void *a, const void *b);
extern int fn_80119AE8(void *object);

void fn_8016348C(char *self, Entry_8016348C *list, int count)
{
    void *mgr;
    Vec_8016348C v;
    Entry_8016348C buf[64];
    int i;
    unsigned int n;
    int j;
    int found;

    if (*(unsigned int *)(self + 0x4594) < 0x2a) {
        if (count <= 0) {
            if (*(unsigned char *)(self + 0x0) == 0 && *(unsigned char *)(self + 0x584) == 0) {
                *(unsigned int *)(self + 0x4594) = 0;
                *(unsigned char *)(self + 0x5380) = 0;
            }
            goto end;
        }
        if (*(unsigned char *)(self + 0x0) == 0 && *(unsigned char *)(self + 0x584) == 0) {
            memset(self + 0x4bbc, -1, 0x620);
            *(unsigned int *)(self + 0x4594) = 0;
        }
    }
    if ((int)(*(unsigned int *)(self + 0x4594) + count) > 0x2a) {
        fn_80059AB4();
        fn_80058E8C(fn_80095E60(), &v);
        mgr = fn_800AEE70();
        memset(buf, 0, 0x200);
        for (i = 0; i < count; i++) {
            void *obj = fn_800B3CE4(mgr, list[i].id);
            if (obj != 0) {
                void (*fn)(void *, float *);
                fn = *(void (**)(void *, float *))(*(char **)obj + 0x18);
                fn(obj, (float *)&v);
            }
            buf[i].id = list[i].id;
            buf[i].dist = fn_80056880(&v, &buf[i].dist);
        }
        qsort(buf, count, 8, (void *)fn_80163450);
        if (count > 0) {
            int j = 0;
            int k = 0;
            do {
                list[j++] = buf[k++];
            } while (j < count);
        }
    }
    n = *(unsigned int *)(self + 0x4594);
    i = 0;
    if (i < count) {
        do {
            found = 0;
            if (n > 0) {
                j = 0;
                do {
                    if (*(int *)(self + j * 8 + 0x4bbc) == list[i].id) {
                        found = 1;
                        break;
                    }
                    j++;
                } while (j < (int)n);
            }
            if (!found) {
                *(int *)(self + n * 8 + 0x4bbc) = list[i].id;
                n = *(unsigned int *)(self + 0x4594) + 1;
                *(unsigned int *)(self + 0x4594) = n;
                if (n == 0x2a) {
                    break;
                }
            }
            i++;
        } while (i < count);
    }
    *(unsigned char *)(self + 0x5380) = 1;
end:;
}
