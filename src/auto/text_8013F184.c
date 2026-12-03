// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_801336B4(void *, int *);
extern float fn_8013375C(const char *, int *);
extern int fn_8014B214(char *, int);
extern unsigned long fn_8014A978(void);
extern void fn_80149AF4(void *, unsigned int, unsigned short, float, float);
extern float lbl_8055A8AC;

typedef struct Object Object;
struct Object {
    char pad[0x10];
    void *vtable;
};
#pragma optimize_for_size on

int fn_8013F184(Object *self)
{
    int cursor = 4;
    int a = fn_801336B4(self, &cursor);
    float f1 = fn_8013375C((const char *)self, &cursor);
    float f2 = fn_8013375C((const char *)self, &cursor);
    int b = (*(int (**)(Object *))(*(char **)self->vtable + 0x10))(self);
    f2 *= lbl_8055A8AC;
    a = (short)fn_801336B4(self, &cursor);
    fn_8014B214((char *)fn_8014A978(), (short)b);
    fn_80149AF4(self, a, (unsigned short)a, f1, f2);
    return 0;
}
