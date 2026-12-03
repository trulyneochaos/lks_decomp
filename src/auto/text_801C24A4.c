// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj_801C24A4 Obj_801C24A4;

struct Obj_801C24A4 {
    char pad0[4];
    char *m_text;   /* 0x4 */
    char pad8[0xb8];
    int m_flag;     /* 0xc0 */
};

int fn_801C24A4_v24(Obj_801C24A4 *self);
int fn_801C24A4_v2C(Obj_801C24A4 *self, char *buf);
void fn_801C24A4_v28(Obj_801C24A4 *self, char *buf);
void fn_801C24A4_v30(Obj_801C24A4 *self, int a, char *buf);

extern void *memset(void *, int, unsigned long);
void fn_801C24A4(char *self)
{
    char buf[0x800];
    int r;

    if (*(char **)(self + 4) == 0) {
        return;
    }
    if (*(char *)*(char **)(self + 4) >= 0) {
        return;
    }
    if (*(int *)(self + 0xc0) == 0) {
        return;
    }
    if ((*(int (**)(char *))(*(int *)self + 0x24))(self) != 0) {
        return;
    }
    memset(buf, 0, 0x800);
    r = (*(int (**)(char *, char *))(*(int *)self + 0x2c))(self, buf);
    (*(void (**)(char *, char *))(*(int *)self + 0x28))(self, buf);
    (*(void (**)(char *, int, char *))(*(int *)self + 0x30))(self, r, buf);
}
