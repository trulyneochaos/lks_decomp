// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct S80263D64 { int v; };

extern void fn_80231058(struct S80263D64*, int);
extern void fn_80231478(struct S80263D64*);
extern void fn_80231484(struct S80263D64*, int);
void fn_80263D64(struct S80263D64* out, int base, int p) {
    struct S80263D64 s;
    if (p == 0) {
        fn_80231058(out, base + 0x360);
    } else {
        fn_80231478(&s);
        fn_80231484(&s, p);
        *out = s;
    }
}
