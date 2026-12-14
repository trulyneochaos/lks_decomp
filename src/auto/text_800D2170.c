// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_800AEE70(void);
void *fn_800B4634(void *, int);
int fn_80059C48(void *);
void *fn_800EC4AC(void *);
unsigned int fn_8012EDDC(void);
void fn_800EC8F4(void *, float *);
void *fn_801571A4(void);
void fn_80157ADC(void *, void *, void *, const void *, const void *);
void zeros(int *p, int n);
#pragma use_lmw_stmw on

typedef struct {
    int count;
    void *list[0x32];
} Pool;

typedef struct {
    char pad[0x4c];
    int ids[3];
} Owner;

void fn_800D2170(void *self, void *a, void *b)
{
    void *mgr;
    void *obj;
    int found;
    int i;
    int count;
    int *start;
    int *slot;
    int table[0x32];
    float vec[3];
    int vbuf[3];

    mgr = fn_800AEE70();
    zeros(table, 0x32);
    found = 0;
    count = 0;
    start = table;
    slot = start;
    for (i = 0; i < 30; i++) {
        obj = fn_800B4634(mgr, i);
        if (obj != 0 && fn_80059C48(obj) != 0) {
            int id = *(int *)((char *)obj + 0x288);
            if (*(int *)((char *)self + 0x4c) != id &&
                *(int *)((char *)self + 0x50) != id &&
                *(int *)((char *)self + 0x54) != id) {
                if (fn_800EC4AC(obj) != 0) {
                    *(slot + count) = (int)obj;
                    found++;
                    count++;
                }
            }
        }
    }
    if (found != 0) {
        unsigned int index = fn_8012EDDC() % found;
        fn_800EC8F4((void *)*(start + index), vec);
        vbuf[0] = *(int *)&vec[0];
        vbuf[1] = *(int *)&vec[1];
        vbuf[2] = *(int *)&vec[2];
        fn_80157ADC(start + 8, (void *)fn_801571A4(), a, vbuf, 0);
    }
}
void zeros(int *p, int n)
{
    int i;
    for (i = 0; i < n; i++) {
        p[i] = 0;
    }
}
