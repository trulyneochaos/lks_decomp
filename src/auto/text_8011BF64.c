// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct V3 { float x, y, z; } V3;

extern void fn_801226BC(void *, int);
extern void fn_80122774(void *, void *, void *);
extern void *fn_8007342C(int, int);
extern void fn_8007351C(void *, int);
extern void fn_803C7660(void *, void *, void *);
extern void *__construct_new_array(void *, void *, void *, int, int);
extern void fn_8012D714(void *, void *, float);
extern void fn_8012E29C(void *, void *);
extern void fn_8012D490(void *, void *);
extern void dtor_8012D5A8(void *, void *);
extern float lbl_8055A400;
extern float lbl_8055A408;
extern float lbl_8055A40C;
extern int lbl_80555930;
void fn_8011BF64(char *self, int heap)
{
    char *ptr;

    fn_801226BC(self + 0x2c, 0);
    fn_80122774(self + 0x2c, (void *)&lbl_80555930, (void *)heap);
    ptr = fn_8007342C(0x5c, heap);
    if (ptr != 0) {
        ptr = __construct_new_array(ptr, (void *)fn_8012D490, (void *)dtor_8012D5A8, 0x4c, 1);
    }
    fn_8007351C(ptr, heap);
    fn_803C7660(0, 0, 0);
    *(char **)(self + 0x63c) = ptr;
    {
        V3 v;
        v.x = lbl_8055A400;
        v.y = lbl_8055A408;
        v.z = lbl_8055A400;
        fn_8012D714(ptr, &v, lbl_8055A40C);
    }
    fn_8012E29C(*(char **)(self + 0x63c), self);
}
