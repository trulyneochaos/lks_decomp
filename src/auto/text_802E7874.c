// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    char pad[0x10];
    void (*fn)(void *);
} Vtbl;

extern int fn_8019BAA0(void);
extern int fn_8029EF28(void *p);
extern void fn_8019DAB4(void *p, int v);
void fn_802E7874(void *arg0)
{
    int r = fn_8019BAA0();
    if (r != 0) {
        ((void (*)(void *))*(void **)(*(char **)arg0 + 0x10))(arg0);
        fn_8019DAB4((void *)r, fn_8029EF28(arg0));
    }
}
