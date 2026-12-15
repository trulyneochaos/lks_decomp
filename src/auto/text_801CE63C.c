// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *names[4]; } Names;
typedef struct State State;
typedef struct { void (**vtbl)(void *); } StateVtbl;
struct State { void (**vtbl)(void *); char *obj; };
struct State2 { void (**vtbl)(void *); };
typedef struct State2 State2;
typedef struct { unsigned int data[4]; } Handle;
typedef struct { float x, y, z; } Vec;

extern State lbl_8055797C;
extern Names lbl_80472EE8;
extern char lbl_8049D6D8[], lbl_8049D6C8[], lbl_80472EF8[];
extern const char *lbl_80555040;
extern float lbl_8055BD38;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern float lbl_8055BD38;

int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
void *fn_801571A4(void);
void fn_80157AA0(Handle *, void *, void *, int, Vec *);
void __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(void *, void *);
int fn_80084044(char *);

int fn_801CE63C(int *arg, int lines)
{
    State *game = &lbl_8055797C;
    State2 *cur;
    int id;
    char buf[64];
    Vec pos;
    Handle tmp;
    char *obj;
    float dx, dy, dz;

    if (arg[0] == 2) {
        id = arg[1];
    } else {
        Names names = lbl_80472EE8;
        sprintf(buf, lbl_8049D6D8, names.names[arg[0]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }
    obj = game->obj;
    pos = *(Vec *)(obj + 0x190);
    dx = pos.x;
    dy = pos.y;
    dz = pos.z;
    if (lbl_8055BD38 >= dx * dx + dy * dy + dz * dz) {
        cur = (State2 *)&lbl_8055797C;
        if (cur != 0) {
            cur->vtbl[12](cur);
        }
    }
    if (lines > 1) {
        fn_80157AA0(&tmp, fn_801571A4(), (void *)game->obj, 4, &pos);
    } else {
        fn_80157AA0(&tmp, fn_801571A4(), (void *)game->obj, 3, &pos);
    }
    __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(game->obj + 0x160, &tmp.data[1]);
    if (fn_80084044(game->obj + 0x15c) == 0) {
        OSReport(lbl_80472EF8, id);
        game->obj[0x158] = 1;
        return 1;
    }
    return 0;
}
