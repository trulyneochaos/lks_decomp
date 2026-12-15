// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z;
} Vec3;

extern void fn_800FC62C(void *);
extern void fn_800FB248(void *, void *);
extern void fn_800FB258(void *, void *);
extern void *fn_80106DE8(void *);
extern int fn_80106DE0(void *);
extern void fn_800FC6B4(void *, void *, int);
extern void fn_800FC6C8(void *, void *);
extern void fn_800FC6E4(void *, void *);
extern void fn_800FC280(void *, void *);
extern void fn_800A29F8(void *);
extern void fn_800A2A30(void *, void *);
extern void fn_800A2A4C(void *, void *);
extern void fn_800A2F74(void *);
extern void fn_80105634(void *);
extern int fn_801063D8(void *);
extern void fn_800A371C(void *, void *, void *);
extern float lbl_8055A19C;
void fn_801048D8(char *self, void *arg, void *a3, void *a4, int a5)
{
    char local[0x48];
    char buf[0x30];
    void *r;
    float v[3];
    void *obj;

    if (arg != 0 && *(void **)(self + 0x90) != 0) {
        fn_800FC62C(local);
        *(void **)(local + 0x04) = arg;
        *(void **)(local + 0x08) = a3;
        *(void **)(local + 0x0c) = (void *)(self + 0x6c);
        fn_800FB248(*(void **)(self + 0x90), buf + 0x0c);
        fn_800FB258(*(void **)(self + 0x90), buf);
        fn_800FC6B4(local, fn_80106DE8(self + 0xc), fn_80106DE0(self + 0xc));
        fn_800FC6C8(local, buf + 0x0c);
        fn_800FC6E4(local, buf);
        if (a4 != 0) {
            (*(void (**)(void *, char *))(*(char **)a4 + 0xc))(a4, local);
        } else {
            (*(void (**)(void *, char *))(*(char **)(self + 0x988) + 0xc))(self + 0x988, local);
        }
        obj = *(void **)(local + 0x3c);
        *(void **)(self + 0x9b0) = obj;
        if (obj != 0) {
            fn_800FC280(obj, self);
            if (fn_80106DE8(self + 0xc) != 0)
                r = (void *)(*(int *)((char *)fn_80106DE8(self + 0xc) + 4));
            else
                r = 0;
            if ((int)r == 0x27da) {
                v[0] = lbl_8055A19C;
                v[1] = lbl_8055A19C;
                v[2] = lbl_8055A19C;
                fn_800A29F8(*(void **)(self + 0x9b0));
                fn_800A2A30(*(void **)(self + 0x9b0), v);
                fn_800A2A4C(*(void **)(self + 0x9b0), v);
            }
            fn_800A2F74(*(void **)(self + 0x9b0));
            fn_80105634(self);
            if (fn_801063D8(self + 0xc) == 1)
                fn_800A371C(*(void **)(self + 0x9b0), 0, 0);
        }
    }
}
