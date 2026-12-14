// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_80228C5C(void *, int);
extern void dtor_802BE61C(void *, int);
extern void dtor_8018B89C(void *, int);
extern void dtor_800728BC(void *, int);
extern void dtor_800740A0(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void __dl__FPv(void *);
void *fn_8011BAF4(void *p, int flag)
{
    if (p != 0) {
        if (p != 0) {
            dtor_80228C5C((char *)p + 0x584, -1);
            dtor_802BE61C((char *)p + 0x550, -1);
            if ((char *)p + 0x518 != 0) {
                dtor_8018B89C((char *)p + 0x544, -1);
                dtor_800728BC((char *)p + 0x51c, -1);
            }
            if ((char *)p + 0xc != 0) {
                if ((char *)p + 0x38 != 0) {
                    __destroy_arr((char *)p + 0x40, dtor_800740A0, 0x158, 1);
                }
            }
        }
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
