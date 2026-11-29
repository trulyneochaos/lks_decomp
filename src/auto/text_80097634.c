// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VObj { void **vtable; } VObj;
typedef struct Pair { char pad0[0x48]; VObj a; char pad1[0x90 - 0x4C]; VObj b; } Pair;

void fn_80097634(char *p) {
    VObj *a = (VObj *)(p + 0x48);
    VObj *b = (VObj *)(p + 0x90);
    ((void (*)(VObj *))a->vtable[9])(a);
    ((void (*)(VObj *))b->vtable[9])(b);
}
