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

void fn_802B67F0(WStr *str);
void fn_800AEE70(void);
void fn_800BA088(WStr *str, u32 a);
void *fn_80158654(void);
int fn_8015C614(void *self, u32 a, void *b);
void *fn_8015C640(void *self, void *a);
int OSReport(const char *fmt, ...);
