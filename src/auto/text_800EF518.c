// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800F0FFC(void *);
int fn_800EDA64();
int fn_80231964(void *);
unsigned int fn_800AEE70(void);
int fn_800B8A44();
int fn_8023E528(void);
unsigned int fn_80059E4C(void);
unsigned int fn_8009CD2C(void);
int fn_800F154C(void *);

typedef struct {
    char pad[0x2c - 0xc];
    unsigned char f2c;
    unsigned char f2d;
    unsigned char pad2;
    unsigned char f2f;
} Sub800EF518;

int fn_800F0FFC(void *);
int fn_800EDA64();
int fn_80231964(void *);
unsigned int fn_800AEE70(void);
int fn_800B8A44();
int fn_8023E528(void);
unsigned int fn_80059E4C(void);
unsigned int fn_8009CD2C(void);
int fn_800F154C(void *);
void fn_800EF518(char *self)
{
    char *p;
    int i;
    int j;
    int tmp;

    for (i = 0; i < 0x40; i++) {
        p = self + i * 0xdc;

        if (!fn_800F0FFC(p + 0xc))
            continue;
        if (!*(unsigned char *)(p + 0x2c))
            continue;
        if (!((unsigned short)fn_800EDA64() & (unsigned short)fn_80231964(p + 0x10)))
            continue;
        if ((unsigned short)fn_800B8A44(fn_800AEE70(), *(unsigned short *)(p + 0xc)))
            continue;
        *(unsigned char *)(p + 0x2f) = 1;
        tmp = fn_8023E528();
        for (j = 0; j < 5; j++) {
            if (*(unsigned short *)(*(int *)tmp + j * 0x18 + 0x13d2) != 1)
                continue;
            if (*(unsigned short *)(*(int *)tmp + j * 0x18 + 0x13d4) == 0xffff)
                continue;
            if (*(unsigned short *)(tmp + j * 8 + 8) != *(unsigned short *)(p + 0xc))
                continue;
            fn_80059E4C();
            fn_8009CD2C();
        }
        if (*(unsigned char *)(p + 0x2d))
            fn_800F154C(p + 0xc);
    }
}
