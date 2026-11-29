// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VObj { void **vtable; } VObj;
struct TObj;
typedef struct TTbl { void *pad[9]; void (*fn)(struct TObj *); } TTbl;
typedef struct TObj { TTbl *vtable; } TObj;
typedef struct Pair { char pad0[0x48]; VObj a; char pad1[0x90 - 0x4C]; VObj b; } Pair;

void fn_80097634(Pair *p) {
    void (*f)(VObj *);
    f = (void (*)(VObj *))p->a.vtable[9];
    f(&p->a);
    f = (void (*)(VObj *))p->b.vtable[9];
    f(&p->b);
}
