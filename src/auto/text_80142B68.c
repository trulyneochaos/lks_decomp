// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8014A978();
extern int fn_8014B214(int);
extern int fn_8014A680();
extern int fn_802BE78C(int);
extern int fn_802BFA94(int);

typedef struct {
    char dummy[0x10];
    char *unk_10;
} S80142B68;

typedef struct {
    int a;
} T80142B68;

extern int fn_80133804(S80142B68 *, T80142B68 *);

typedef struct {
    char dummy[0x10];
    char *unk_10;
} S8014B318;

typedef struct {
    int unk_0;
    char dummy[0x10];
    char *unk_20;
    char *unk_10;
} S80133804;

void fn_80142B68(S80142B68 *self, int arg2, unsigned short arg3)
{
    int r;
    int (*f)(char *);
    T80142B68 tmp;

    if (arg3 != 1) {
        r = -1;
    } else {
        f = *(int (**)(char *)) ((char *) *(void **) self->unk_10 + 0x10);
        tmp.a = arg2;
        r = f(self->unk_10);
        r = fn_8014A978();
        r = fn_8014B214((short) r);
        r = fn_802BFA94(fn_802BE78C(fn_8014A680()));
        r = fn_80133804(self, &tmp);
    }
}
