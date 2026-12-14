// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int a[0x1e];
    int state;
    float f1;
    float f2;
    short s;
} T;


extern void *fn_800AEE70(void);
extern void *fn_800B4634(void *p, int i);
extern int fn_8011C8F4(void *p);
extern int fn_8011CAE4(void *p);
extern float lbl_8055DCA0;
extern float lbl_8055DCA4;
int fn_802D8A6C(char *self)
{
    char **p;
    void *mgr;
    void *obj;
    int i;

    mgr = fn_800AEE70();
    switch (*(int *)(self + 0x78)) {
    case 2:
        *(int *)(self + 0x78) = 0;
        for (i = 0; i < 0x78; i++)
            ((int *)self)[i] = 0;
        *(float *)(self + 0x7c) = lbl_8055DCA0;
        *(float *)(self + 0x80) = lbl_8055DCA4;
        *(short *)(self + 0x84) = 0;
        *(int *)(self + 0x78) = 2;
        /* fallthrough */
    case 1:
        p = (char **)self;
        for (i = 0; i < 0x1e; i++, p++) {
            if (*p != 0) {
                if ((*(unsigned int *)((char *)*p + 0x214) & 0x10000) != 0) {
                    *p = 0;
                    continue;
                }
            }
            obj = fn_800B4634(mgr, i);
            if (fn_8011C8F4(obj) == 0)
                continue;
            if ((*(unsigned int *)((char *)obj + 0x214) & 0x10000) != 0)
                continue;
            if (fn_8011CAE4(obj) == 0)
                continue;
            *p = obj;
        }
        break;
    }
    return *(int *)(self + 0x78);
}
