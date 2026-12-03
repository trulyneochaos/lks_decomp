// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x10];
    int state;              /* 0x10 */
    char pad2[0x64];
    int obj;                /* 0x78 */
    char pad3[0x8];
    unsigned char flag;     /* 0x84 */
    char pad4[0x3];
    int count;              /* 0x88 */
} T8022D810;

extern int fn_80166CB8(int, int);
extern void fn_80164B68(int, int);
extern void fn_80164D88(void *, int, void *, int, float);
extern int fn_80164EB8(int, int);
extern void fn_802B6570(char *);
extern float lbl_8055C898;
extern void *lbl_805561F0;
extern char lbl_80476535[];
extern int sprintf(char *, const char *, ...);

void fn_8022D810(T8022D810 *self)
{
    int h;
    int o;
    char buf[280];

    o = fn_80166CB8(self->obj, 0x16);
    h = o;
    if (h != 0) {
        if (self->flag == 0) {
            self->flag = 1;
            fn_80164B68(h, 1);
            fn_80164D88((void *)o, 0, &lbl_805561F0, lbl_8055C898, 1);
        }
        if (fn_80164EB8(h, 0) != 0) {
            if (self->count == 7) {
                self->state = 3;
            } else {
                fn_802B6570(lbl_80476535 + 0x24);
                self->state = 4;
                sprintf(buf, lbl_80476535 + 0xd, self->count + 1);
                fn_80164D88((void *)o, 2, buf, lbl_8055C898, 1);
            }
        }
    }
}
