// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma global_optimizer off
typedef struct V8010E0C4 { float x; float z; } V8010E0C4;
typedef struct N8010E0C4 { char pad0[8]; struct N8010E0C4 *next; } N8010E0C4;
extern int fn_8010CA34(void *node, V8010E0C4 *v);

N8010E0C4 *fn_8010E0C4(char *self, float *in)
{
    V8010E0C4 a;
    V8010E0C4 b;
    V8010E0C4 c;
    N8010E0C4 *n;
    N8010E0C4 *r;

    a.x = in[0];
    a.z = in[2];
    c = a;
    b = a;
    n = *(N8010E0C4 **)(self + 0x74);
    while (n != 0) {
        V8010E0C4 t = c;
        if (fn_8010CA34(n, &t) != 0) {
            r = n;
            goto done;
        }
        n = n->next;
    }
    r = 0;
done:
    return r;
}
