// Code of main that had no source file yet: decomp.wtf gave it this one.

typedef struct
{
    int a, b, c;
} Blob3;

typedef int (*Blob3Fn)(void *);

typedef struct
{
    Blob3Fn f[16];
} Blob3Vt;

void fn_8007EA00(void *self, void *arg);
void fn_800FC1AC(int *self, void *arg);

