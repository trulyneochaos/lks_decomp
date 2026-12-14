// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad0[0x134];
} Str134;

typedef struct {
    char pad0[0x8];
} Str8;

typedef struct {
    char pad0[0x10];
    unsigned char field_10;
} Obj;

typedef struct {
    void *vtable;
    char pad0[0x134];
} VObj;

extern const float lbl_80558624;
extern const float lbl_80558628;
extern const char lbl_8045C2BA[];

void fn_800D7294(void *);
void fn_800D74FC();
void fn_800D718C(void *);
short fn_8014CF6C(int);
void fn_802C3EE0(void *);
void fn_802C5300(void *, int, int);
void fn_802C4BBC(void *, int);
void dtor_8004B708(void *, int);
void dtor_8004B678(void *, int);

void fn_8004B548(Obj *obj)
{
    int n;
    char buf13c[0x124];
    char buf8[0x134];

    if ((*(int (**)(void))(*(char **)obj + 0x34))() != 0) {
        fn_800D7294(buf13c);
        n = fn_8014CF6C(obj->field_10);
        fn_800D74FC(buf13c, 0, (int)lbl_8045C2BA + 0x13, (int)lbl_8045C2BA + 0x1f,
                    lbl_80558624, lbl_80558628, n);
        fn_800D718C(buf13c);
        fn_802C3EE0(buf8);
        fn_802C5300(buf8, fn_8014CF6C(obj->field_10), (int)lbl_8045C2BA + 0x27);
        fn_802C4BBC(buf8, 3);
        dtor_8004B708(buf8, -1);
        dtor_8004B678(buf13c, -1);
    }
}
