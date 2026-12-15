// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x10];
    int field_10;
    char pad14[4];
    int field_18;
    char pad1c[4];
    float field_20;
    char pad24[4];
    char vtable[12];
} Node;

extern void* lbl_80555138[];
extern void* lbl_80460BC0[];
extern const float lbl_80558B10;
void fn_80084CA8(void);
void fn_80084D48(void);
void fn_80084E4C(void);
void fn_800859D4(void*, void*, void*);
void fn_80090AD4(void*, void*);
void* List_GetNext(void*, void*);
