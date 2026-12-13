// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct R8016615C { short a, b, c, d; } R8016615C;
typedef struct Q8016615C { unsigned int x, y; } Q8016615C;
typedef struct F8016615C { unsigned short a, b, c, d; } F8016615C;
typedef struct E8016615C { unsigned short a, b, c, d; } E8016615C;
typedef struct S8016615C { char pad[0x10]; R8016615C e[3]; } S8016615C;
extern char lbl_804A26E7[];
extern char lbl_804A26BF[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

unsigned long long fn_8016615C(S8016615C *self, unsigned int idx)
{
    E8016615C *e;
    unsigned int x, y;
    if (idx >= 3) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A26E7, 0x8c, lbl_804A26BF);
    }
    e = &((E8016615C *)((char *)self + 0x10))[idx];
    x = e->a << 16;
    y = e->c << 16;
    x |= e->b;
    y |= e->d;
    return ((unsigned long long)x << 32) | y;
}
