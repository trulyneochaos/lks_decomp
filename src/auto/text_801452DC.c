// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj801452DC {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual short v28();
};

extern void *lbl_80557800;
int fn_8013360C(void *, int *);
void *fn_8014E8E0(void *, int);
short fn_8014D1C8(void *);
int fn_801450A8(void *, int, int, float *, float *);
void fn_80144A68(void *, int, int, float *);
void fn_8014D564(void *, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801452DC(void *self, int input)
{
    int key = input;
    int first = fn_8013360C(self, &key);
    int second = fn_8013360C(self, &key);
    void *object = ((void **)self)[4];
    void *manager = lbl_80557800;
    short id = ((short (**)(void *))*(void **)object)[10](object);
    void *e = fn_8014E8E0(manager, id);
    float position[3];
    int found = fn_801450A8(self, (short)fn_8014D1C8(e), 0, position, (float *)((char *)self + 0xe0));
    ((int *)self)[0xd0 / 4] = found;
    if (found) {
        fn_8014D564(e, 0, 0);
        fn_80144A68(self, first, second, position);
    }
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
