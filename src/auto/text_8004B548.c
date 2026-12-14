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
    int field_10;
} Obj;

typedef struct {
    void *vtable;
    char pad0[0x134];
} VObj;

extern const float lbl_80558624;
extern const float lbl_80558628;
extern const char lbl_8045C2BA[];

void fn_800D7294(void *);
void fn_800D74FC(void *, int, int, int, float, float, int);
void fn_800D718C(void *);
short fn_8014CF6C(int);
void fn_802C3EE0(void *);
void fn_802C5300(void *, int, int);
void fn_802C4BBC(void *, int);
void dtor_8004B708(void *, int);
void dtor_8004B678(void *, int);
