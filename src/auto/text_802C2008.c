// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x;
    float y;
    float z;
} Vec3;

extern void *lbl_80557568;
void *fn_802322A0(void);
void fn_802C18AC(char *self);
void fn_802C18AC2(char *self, int reset);
void *fn_8005631C(void *mgr, int id);
int fn_802C26A4(char *self, unsigned char c);
void fn_80232BEC(void *sw, int id, int v);
void *fn_80059AB4(void);
void fn_8009FE20(char *p);
int fn_802250C0(void *p);
void fn_80225044(void *p);
void *fn_800AEE70(void);
void *fn_800B3CE4(void *e, int id);
void fn_802C2008(char *self)
{
    char *stopwatch;
    unsigned int n;
    Vec3 v;
    void *obj;
    void *e;

    stopwatch = (char *)fn_802322A0();
    n = *(unsigned int *)(self + 0x50);
    if (n >= 300) {
        fn_802C18AC(self);
        self[0xc] = 0;
        return;
    }
    if (n % 30 == 0) {
        obj = fn_8005631C(lbl_80557568, 1);
        if (obj != 0) {
            ((void (*)(void *, Vec3 *))*(void **)(*(char **)obj + 0x18))(obj, &v);
        }
        {
            unsigned int i = *(unsigned int *)(self + 0x50) % 30;
            float *p = (float *)(self + 0x54 + i * 12);
            p[0] = v.x;
            p[1] = v.y;
            p[2] = v.z;
        }
    }
    if (fn_802C26A4(self, *(unsigned char *)(self + 0x43)) != 0) {
        if (*(int *)(self + 0x50) == 0) {
            fn_80232BEC(stopwatch, 0x145b, -1);
            fn_80232BEC(stopwatch, 0x145c, -1);
        }
        fn_802C18AC(self);
        self[0xc] = 0;
        return;
    }
    {
        int c = *(int *)(self + 0xcc) + 1;
        int m = *(int *)(self + 0x50) + 1;
        *(int *)(self + 0xcc) = c;
        *(int *)(self + 0x50) = m;
        if (c == 120) {
            *(int *)(self + 0xcc) = c + 1;
            if (fn_802250C0((char *)fn_80059AB4() + 0x2524) != 0) {
                fn_8009FE20((char *)fn_80059AB4());
                fn_80225044((char *)fn_80059AB4() + 0x2524);
            }
            e = fn_800B3CE4(fn_800AEE70(), *(int *)(self + 0x4c));
            if (e != 0) {
                *(unsigned int *)((char *)e + 0x220) |= 6;
            }
        }
    }
}
