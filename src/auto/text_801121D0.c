// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;

typedef struct {
    unsigned char pad_00[0x18];
    int unk_18;
    unsigned char pad_1C[0x55c - 0x1C];
    void *unk_55C;
} Obj801121D0;

#pragma use_lmw_stmw on

typedef void (*ObjFunc)(void *, char *);

extern int fn_800AEE70(void);
extern char *fn_800E9CC8(char *, int);
extern int fn_8009AF9C(void *, int);
extern int fn_8009AAEC(int *);
extern int fn_800FC62C(void *);
extern void fn_800FC6B4(char *, int, int);
extern void fn_800FC6C8(float *, const float *);
extern void fn_800FC6E4(float *, const float *);
extern void fn_800FC280(void *, unsigned int);
int fn_801121D0(Obj801121D0 *self, int a, int b, void *obj)
{
    int *entry;
    int result = 0;
    char *found;
    Vec3 v1, v2;
    char local[0x20];

    found = fn_800E9CC8((char *)fn_800AEE70() + 0x7830, b);
    if (found != 0) {
        entry = (int *)fn_8009AF9C(found, 2);
        if (fn_8009AAEC(entry) != 0) {
            fn_800FC62C(local);
            *(int *)(local + 4) = entry[0];
            *(int *)(local + 8) = entry[1];
            *(int *)(local + 0xc) = a;
            fn_800FC6B4(local, self->unk_18, 0);
            v1 = *(Vec3 *)((char *)self + 0x4b4);
            fn_800FC6C8((float *)local, &v1.x);
            v2 = *(Vec3 *)((char *)self + 0x4c0);
            fn_800FC6E4((float *)local, &v2.x);
            result = (*(int (**)(void *, char *))(*(int **)obj + 3))(obj, local);
            self->unk_55C = (void *)result;
            if (result != 0) {
                fn_800FC280((void *)result, (unsigned int)self);
            }
        }
    }
    return result;
}
