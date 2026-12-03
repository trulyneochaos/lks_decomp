// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { unsigned char a, b; } Pair;
extern void fn_8020EFF4(Pair *out, int idx, int flag);
extern void fn_8020E99C(void *dst, Pair *src, int n);

void fn_801C6648(unsigned char *self)
{
    struct { Pair q; Pair p; } s;
    s.p.a = 0xff;
    if (self[0xe8c] != 0) {
        s.p.a = self[0xe8c];
        s.p.b = self[0xe8d];
    } else {
        short idx = *(short *)(self + 0xe8e);
        if (idx != -1) {
            fn_8020EFF4(&s.q, idx, 0);
            s.p.a = s.q.a;
            s.p.b = s.q.b;
        }
    }
    if (s.p.a != 0xff) {
        fn_8020E99C(self + 0xe68, &s.p, 1);
    }
}
