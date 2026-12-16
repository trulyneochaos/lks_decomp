// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj845F4 Obj845F4;

extern int fn_802845F4_fn(int a, void *o);

static inline int fn_802845F4_call0(void *o)
{
    return ((int (*)(void *))(*(void ***)(*(char **)o))[0])(o);
}

static inline int fn_802845F4_callC(void *o, char *p)
{
    return ((int (*)(void *, char *))(*(void ***)(*(char **)o))[3])(o, p);
}

static inline int fn_802845F4_call10(void *o, char *p)
{
    return ((int (*)(void *, char *))(*(void ***)(*(char **)o))[4])(o, p);
}
