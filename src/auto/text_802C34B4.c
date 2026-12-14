// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned short u16;
typedef unsigned int u32;

typedef struct
{
    u16 a;
    u16 b;
    u16 c;
} WStr;

extern WStr lbl_804837C0[];
extern char lbl_80484138[];

int fn_802B67F0(WStr *str);
int fn_800AEE70(void);
int fn_800BA088(WStr *str, u32 a);
void *fn_80158654(void);
int fn_8015C614(void *self, u32 a, void *b);
int fn_8015C640(void *self, void *a);
int OSReport(const char *fmt, ...);
u16 fn_8015CD2C(void *self);
int fn_8015CD84(void *self);
u16 fn_8015D09C(void *self);
int fn_8015D0F4(void *self);
u16 fn_8015D40C(void *self);
int fn_8015D464(void *self);

int fn_802C34B4(WStr *str, void *arg2, int arg3)
{
    int type = 0x15;
    switch (fn_802B695C(str)) {
    case 9:
        break;
    case 10:
        if (fn_800AEE70() != 0) {
            return type;
        }
        if ((arg3 + 1) == 0) {
            type = fn_800BA088(arg2, 0x15);
            type = fn_8015C614(fn_80158654(), type, str);
            if ((u16)type >= 0x15) {
                type = fn_8015C640(fn_80158654(), str);
            }
            OSReport(lbl_80484138, type, str);
        } else {
            type = fn_8015C614(fn_80158654(), arg3, str);
            if ((u16)type >= 0x15) {
                type = fn_8015C640(fn_80158654(), str);
            }
            OSReport(lbl_80484138, type, str);
        }
        break;
    default:
        if (fn_8015CD2C(fn_80158654()) == 1) {
            type = fn_8015CD84(fn_80158654());
        }
        if (fn_8015D09C(fn_80158654()) == 1) {
            type = fn_8015D0F4(fn_80158654());
        }
        if (fn_8015D40C(fn_80158654()) == 1) {
            type = fn_8015D464(fn_80158654());
        }
        break;
    }
    return type;
}
