// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80166CB8(void *, int);
extern void fn_80164874(void *, int);
extern void fn_80164D88(float, void *, int, void *, int);
extern float fn_801659F0(void *, int);
extern float fn_80165A48(void *, int);
extern void fn_80164C74(float, void *, int);
extern char lbl_8048F3E8[];

static inline int HasObj(int *self)
{
    int r;
    if (self[1] == 0)
        r = 0;
    else
        r = fn_80166CB8((void *)self[1], 0x7f) != 0;
    return r;
}

static inline int Active(int *self)
{
    int r;
    if (self[2] == 0)
        r = 0;
    else
        r = self[2] != 1;
    return r;
}
void fn_803463E4(int *self, float f, int kind)
{
    void *obj;

    if (HasObj(self) && Active(self)) {
        switch (kind) {
        case 1:
            obj = fn_80166CB8((void *)self[1], 0x7f);
            if ((unsigned int)self[2] == 5) {
                fn_80164874(obj, 1);
                fn_80164D88(f, obj, 0, lbl_8048F3E8, 1);
                self[2] = 2;
            } else if ((unsigned int)self[2] == 4) {
                float t = fn_801659F0(obj, 1);
                fn_80164874(obj, 1);
                fn_80164D88(f, obj, 0, lbl_8048F3E8, 1);
                fn_80164C74(fn_80165A48(obj, 0) - t, obj, 0);
                self[2] = 2;
            }
            break;
        case 2:
            obj = fn_80166CB8((void *)self[1], 0x7f);
            if ((unsigned int)self[2] == 3) {
                fn_80164874(obj, 0);
                fn_80164D88(f, obj, 1, lbl_8048F3E8, 1);
                self[2] = 4;
            } else if ((unsigned int)self[2] == 2) {
                float t = fn_801659F0(obj, 0);
                fn_80164874(obj, 0);
                fn_80164D88(f, obj, 1, lbl_8048F3E8, 1);
                fn_80164C74(fn_80165A48(obj, 1) - t, obj, 1);
                self[2] = 4;
            }
            break;
        default:
            break;
        }
    }
}
