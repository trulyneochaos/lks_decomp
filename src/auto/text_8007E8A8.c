// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct V3h { float x, y, z; };

typedef void (*Fn)(char *self, struct V3h v);

extern void fn_8007E914(char *self, float *v);

void fn_8007E8A8(char *self, double a, double b, double c)
{
    volatile struct V3h args;
    struct V3h v;
    float d;

    v.x = a;
    v.y = b;
    v.z = c;
    d = a;
    args.x = a;
    args.y = b;
    args.z = c;
    ((void (*)(char *, struct V3h))fn_8007E914)(self, v);
}
