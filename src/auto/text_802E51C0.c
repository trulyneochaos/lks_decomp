// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802D52A8(void *, int);
typedef struct {
    int state;
    int pad0;
    int type;
    int pad1;
    int ret;
} CState;

extern char lbl_80486998[];
extern char lbl_804D6FBC[];
extern int fn_8006EA28(void *, char *, int, char *, char *, int, int);
extern void fn_802D52A8(void *, int);
extern void fn_802D4FC0(void *, int);
extern void fn_802D4FF4(void *, char *);
extern void fn_802D503C(void *, char *, int);
extern void fn_802D5080(void *, int, int);
extern void fn_802D5108(void *);
extern void fn_802D512C(void *);
extern int fn_802D5294(void *);
int fn_802E51C0(char *self)
{
    unsigned int type;
    int idx;
    char *p;

    switch (*(int *)(self + 8)) {
    case 0:
        if (*(unsigned int *)(self + 0x254) < *(unsigned int *)(self + 0x250)) {
            type = -1;
            if (*(int *)(self + 0x3c) == 0)
                type = 0;
            else if (*(int *)(self + 0x4c) == 0)
                type = 1;
            if (type != -1) {
                p = self + type * 0x10;
                *(int *)(self + 0xc) = type;
                *(int *)(p + 0x38) = *(int *)(self + 0x254);
                fn_8006EA28(lbl_804D6FBC, *(char **)(p + 0x30),
                            *(int *)(self + 0x54 + *(int *)(self + 0x254) * 4),
                            p + 0x34, self, 0, 0);
                *(int *)(p + 0x3c) = 1;
                *(char *)(self + 0x24) = 0;
                *(int *)(self + 0x254) += 2;
                *(int *)(self + 8) = 1;
            }
        }
        break;
    case 1:
        if (*(unsigned char *)(self + 0x24) != 0) {
            *(int *)(self + *(int *)(self + 0xc) * 0x10 + 0x3c) = 2;
            *(int *)(self + 8) = 0;
        }
        break;
    }
    switch (*(int *)(self + 0x10)) {
    case 0:
        type = -1;
        if (*(unsigned int *)(self + 0x3c) == 2)
            type = 0;
        else if (*(unsigned int *)(self + 0x4c) == 2)
            type = 1;
        if (type != -1) {
            *(int *)(self + 0x14) = type;
            idx = *(int *)(self + type * 0x10 + 0x38);
            fn_802D52A8(self + 0x258, idx);
            fn_802D4FC0(self + 0x258, *(int *)(self + *(int *)(self + 0x14) * 0x10 + 0x34));
            fn_802D4FF4(self + 0x258, *(char **)(self + idx * 4 + 0x50));
            fn_802D503C(self + 0x258, *(char **)(self + idx * 4 + 0x50), 2);
            fn_802D5080(self + 0x258,
                        *(int *)(self + *(int *)(self + 0x14) * 0x10 + 0x30),
                        *(int *)(self + *(int *)(self + 0x14) * 0x10 + 0x34));
            fn_802D5108(self + 0x258);
            fn_802D512C(self + 0x258);
            *(int *)(self + *(int *)(self + 0x14) * 0x10 + 0x3c) = 3;
            *(int *)(self + 0x10) = 1;
        }
        break;
    case 1:
        if (*(unsigned int *)(self + 0x254) < *(unsigned int *)(self + 0x250)) {
            *(int *)(self + 0x10) = 2;
        }
        break;
    case 2:
        if (fn_802D5294(self + 0x258) != 0) {
            *(int *)(self + *(int *)(self + 0x14) * 0x10 + 0x3c) = 0;
            *(int *)(self + 0x10) = 0;
        }
        break;
    }
    return *(unsigned int *)(self + 8) == 2 && *(unsigned int *)(self + 0x10) == 2;
}
