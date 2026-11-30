// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct V2 { float x; float y; } V2;

V2 fn_8010B610(void *p);
V2 fn_8010B698(V2 *a, V2 *b);
float fn_8010B6E4(const V2 *v);
float fn_8010B594(void *a, void *b)
{
    V2 v1, v2, v3;
    V2 t1, t2, t3;

    t1 = fn_8010B610(b);
    v1 = t1;
    t2 = fn_8010B610(a);
    v2 = t2;
    t3 = fn_8010B698(&v1, &v2);
    v3 = t3;
    return fn_8010B6E4(&v3);
}
