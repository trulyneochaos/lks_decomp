// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void dtor_80228C5C(void *, int);
void dtor_802BE61C(void *, int);
void dtor_8018B89C(void *, int);
void dtor_800728BC(void *, int);
void __destroy_arr(void *, void *, int, int);
void __dl__FPv(void *);
extern char dtor_800740A0[];
void *dtor_80118110(void *self, int flag)
{
    if (self != 0) {
        dtor_80228C5C((char *)self + 0x584, -1);
        dtor_802BE61C((char *)self + 0x550, -1);
        if ((char *)self + 0x518 != 0) {
            dtor_8018B89C((char *)self + 0x544, -1);
            dtor_800728BC((char *)self + 0x51c, -1);
        }
        if ((char *)self + 0xc != 0 && (char *)self + 0x38 != 0) {
            __destroy_arr((char *)self + 0x40, dtor_800740A0, 0x158, 1);
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
