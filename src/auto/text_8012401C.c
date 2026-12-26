// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma paired on
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));

typedef struct { float x, y, z; } Vec;

typedef struct {
    float radius;
    void *vtable;
} Entry;

typedef struct {
    const char *names[4];
} ArgumentTypeNames;

typedef struct {
    unsigned short count;
    Entry entries[0xc4];
} VecList;

typedef struct {
    int kind;
    union {
        int i;
        float f;
        void *p;
    } v;
} Arg;

extern ArgumentTypeNames lbl_804666E8;
extern char lbl_8049D6D8[], lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void *lbl_80557778;
extern float lbl_8055A580;
extern float lbl_8055A584;
extern float lbl_8055A588;
extern float lbl_8055A58C;
extern float lbl_8055A590;
extern float lbl_8055A594;
extern float lbl_8055A598;
extern float lbl_8055A59C;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void __construct_array(void *, void *, void *, int, int);
extern void __destroy_arr(void *, void *, int, int);
extern void fn_8009FE58(void);
extern void dtor_800566D4(void);
extern int fn_801813B0(void *, float *);
extern unsigned short fn_800A04B0(unsigned short *, void *, int, float);
extern float PSVECMag(const Vec *);
extern void fn_80072780(Vec *, Vec *);
extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern float fn_8007235C(float);
extern float SinFIdx__Q24nw4r4mathFf(float);
extern float CosFIdx__Q24nw4r4mathFf(float);
extern void *fn_80181410(void *, Vec *);
void fn_8012401C(char *args)
{
    VecList list;
    char buf[0x130];
    float dist;
    float radius;
    float angle_clamp;
    Vec to_target;
    Vec dir;
    Vec tmp;
    int mode2;
    unsigned short i;
    void *obj;
    void *sel;
    Entry *entry;
    void *target;
    char *names[4];
    float f1, f2, f0, f3, f4;

    if (*(int *)(args + 0) == 0) {
        sel = *(void **)(args + 4);
    } else {
        *(ArgumentTypeNames *)names = lbl_804666E8;
        sprintf(buf, lbl_8049D6D8, names[*(int *)(args + 0)]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        sel = 0;
    }
    obj = *(void **)(*(char **)lbl_80557778 + 0x10);
    (*(void (**)(void *))(*(char **)obj + 0x18))(obj);
    list.count = 0;
    __construct_array(list.entries, (void *)fn_8009FE58, (void *)dtor_800566D4, 8, 0xc4);
    f1 = (*(float (**)(void *))(*(char **)obj + 0x80))(obj);
    f2 = f1 * f1;
    if (sel != 0) {
        int skip = 0;
        if (*(int *)(args + 8) == 0) {
            if (*(int *)(args + 0xc) == 1)
                skip = 1;
        }
        if (!skip) {
            *(ArgumentTypeNames *)names = lbl_804666E8;
            sprintf(buf, lbl_8049D6D8, names[1]);
            if (lbl_805575D8 != 0)
                lbl_805575D8(lbl_805575DC, buf);
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
        }
        mode2 = 2;
        if (skip)
            mode2 = 0x42;
        if (*(int *)(args + 0x10) == 1) {
            radius = *(float *)(args + 0x14);
        } else {
            *(ArgumentTypeNames *)names = lbl_804666E8;
            sprintf(buf, lbl_8049D6D8, names[*(int *)(args + 0x10)]);
            if (lbl_805575D8 != 0)
                lbl_805575D8(lbl_805575DC, buf);
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            radius = lbl_8055A580;
        }
        if (*(int *)(args + 0x18) == 1) {
            angle_clamp = *(float *)(args + 0x1c);
        } else {
            *(ArgumentTypeNames *)names = lbl_804666E8;
            sprintf(buf, lbl_8049D6D8, names[*(int *)(args + 0x18)]);
            if (lbl_805575D8 != 0)
                lbl_805575D8(lbl_805575DC, buf);
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            angle_clamp = lbl_8055A580;
        }
        fn_801813B0(args + 0x20, &dir.x);
        fn_800A04B0(&list.count, &tmp, mode2, lbl_8055A584);
        dist = PSVECMag(&dir);
        fn_80072780(&tmp, &dir);
        for (i = 0; i < list.count; i++) {
            if (list.count > (unsigned short)i)
                entry = &list.entries[i];
            else
                entry = 0;
            target = entry->vtable;
            f1 = (*(float (**)(void *))(*(char **)target + 0x80))(target);
            f2 = f1 + radius;
            if (f2 * f2 + angle_clamp * angle_clamp < entry->radius)
                continue;
            (*(void (**)(void *, Vec *))(*(char **)target + 0x18))(target, &to_target);
            to_target.x -= tmp.x;
            to_target.y -= tmp.y;
            to_target.z -= tmp.z;
            fn_80072780(&to_target, &to_target);
            if (to_target.y * dir.y + to_target.x * dir.x + to_target.z * dir.z < lbl_8055A580)
                continue;
            if (obj == target)
                continue;
            angle_clamp = fn_8007235C(fn_8007235C(lbl_8055A588 * Atan2FIdx__Q24nw4r4mathFff(to_target.y, to_target.x)) -
                                      fn_8007235C(lbl_8055A588 * Atan2FIdx__Q24nw4r4mathFff(to_target.x, to_target.z)));
            f2 = lbl_8055A58C * angle_clamp;
            if (fabs(f2) > lbl_8055A590)
                continue;
            f1 = radius;
            if (f2 < lbl_8055A580)
                f1 = fn_8007235C(radius * lbl_8055A594);
            f0 = entry->radius / (radius * radius + angle_clamp * angle_clamp);
            f0 = lbl_8055A598 - f0;
            angle_clamp = fn_8007235C(f1 * f0);
            f1 = SinFIdx__Q24nw4r4mathFf(lbl_8055A59C * angle_clamp);
            f2 = CosFIdx__Q24nw4r4mathFf(lbl_8055A59C * angle_clamp);
            f3 = to_target.x;
            f4 = to_target.z;
            f0 = f4 * f2;
            f1 = f3 * f2 + f4 * f1;
            f0 = f1 * -f1 + f0;
            to_target.x = f1;
            to_target.z = f0;
            fn_80072780(&to_target, &to_target);
        }
        tmp.x *= dist;
        tmp.y *= dist;
        tmp.z *= dist;
        fn_80181410(args + 0x38, &tmp);
    } else {
        if (*(int *)(args + 8) == 0) {
            if (*(int *)(args + 0xc) == 1) {
            } else {
                *(ArgumentTypeNames *)names = lbl_804666E8;
                sprintf(buf, lbl_8049D6D8, names[*(int *)(args + 0xc)]);
                if (lbl_805575D8 != 0)
                    lbl_805575D8(lbl_805575DC, buf);
                OSReport(lbl_8049D6C8, buf);
                OSReport(lbl_80555040);
            }
        } else {
            *(ArgumentTypeNames *)names = lbl_804666E8;
            sprintf(buf, lbl_8049D6D8, names[*(int *)(args + 8)]);
            if (lbl_805575D8 != 0)
                lbl_805575D8(lbl_805575DC, buf);
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
        }
    }
    __destroy_arr(list.entries, (void *)dtor_800566D4, 8, 0xc4);
}
