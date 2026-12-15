// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3 { float x, y, z; } Vec3;

struct Elem {
    char unk[0x4c];
};

struct Arr {
    char pad[0x10];
    struct Elem *e;
};

extern int fn_80231890(char *p);
extern char *fn_8023189C(char *p, int i);
extern char *fn_802651A4(char *p);
extern char *fn_8007C1F8(void *a, char *b);
extern void fn_8012D714(char *p, Vec3 *v, float w);
extern void fn_8012E29C(char *p, void *v);
extern void fn_8012E014(char *p);
extern void fn_800EC4A0(char *p, void *a, int b);
extern void *fn_8007342C(int size, void *heap);
extern void *fn_8007351C(void *p, void *a);
extern void fn_803C7660(int a, int b, int c);
extern void Panic__Q24nw4r2dbFPCciPCce(char *a, int b, char *c, char *d, char *e);
extern char lbl_8049723F[];
extern char lbl_80497225[];
extern char lbl_80554F24[];
extern char lbl_805558D8[];
extern char lbl_80466058[];
extern char fn_8012D490[];
extern char dtor_8012D5A8[];
extern void OSReport(char *fmt, ...);
extern void *__construct_new_array(void *p, char *ctor, char *dtor, int size, int count, int a);

void fn_80110CE4_placeholder(void) {}
