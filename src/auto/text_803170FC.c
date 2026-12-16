// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern char lbl_8048BD4C[];
extern char lbl_804AEAF8[];
extern char lbl_804AEB00[];
extern char lbl_804AEBEE[];
extern char lbl_804AEBB4[];
extern char lbl_804AEBDB[];
extern char lbl_804AEC14[];
extern char lbl_804AED29[];
extern char lbl_804AED50[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void fn_8031FCA4(char *self, unsigned int task, unsigned int param, void *pInfo);
void fn_803170FC(char *self, unsigned int task, unsigned int param, void *pInfo)
{
    unsigned int flags;
    char *q;
    unsigned int i;
    int timing;

    flags = *(unsigned int *)(self + 0xcc);
    if (task < 9 && ((1u << (task - 1)) & flags)) {
        flags = 0;
    }
    if (flags == 0) {
        switch (task) {
        case 1:
            ((void (*)(void *, char *, int, int))(***(void ****)pInfo))(pInfo, self,
                (flags & 4) ? 0 : 1, (flags & 2) ? 0 : 1);
            ((void (*)(char *))(***(void ****)(self + 0xe8)))(*(char **)(self + 0xe8));
            {
                void *p = pInfo;
                char *c = *(char **)(self + 0xe8);
                if (p == 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AEC14, 0x45, lbl_804AEBEE);
                }
                if (c == 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AEBDB, 0x46, lbl_804AEBB4);
                }
            }
            for (i = 0; i < *(unsigned int *)(self + 0xe4); i++) {
                char *c = *(char **)(*(char **)(self + 0xdc) + i * 4);
                if (i >= *(unsigned int *)(self + 0xe4)) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AED50, 0x22b, lbl_804AED29);
                }
                ((void (*)(char *, char *, unsigned int, void *))(***(void ****)c))(c, pInfo, param, q);
            }
            break;
        case 2:
        case 4:
            switch (param) {
            case 0:
                ((void (*)(char *))(***(void ****)(self + 0xe8)))(*(char **)(self + 0xe8));
                break;
            case 1:
            case 2:
                ((void (*)(char *, void *))(***(void ****)(self + 0xe8)))(*(char **)(self + 0xe8), q);
                break;
            default:
                ((void (*)(char *, void *, void *))(***(void ****)(self + 0xe8)))(*(char **)(self + 0xe8), *(void **)((char *)pInfo + 4), *(void **)(*(char **)((char *)pInfo + 4) + 4));
                break;
            }
            break;
        case 3:
            ((void (*)(char *, char *))(***(void ****)(self + 0xe8)))(*(char **)(self + 0xe8), pInfo);
            break;
        case 5:
        case 6:
            fn_8031FCA4(self, task, param, pInfo);
            break;
        case 7:
            ((void (*)(char *, unsigned int))(***(void ****)(self + 0xe8)))(*(char **)(self + 0xe8), param);
            break;
        case 8: {
            char *cb = *(char **)(self + 0xd4);
            if (cb != 0 && (*(unsigned short *)(self + 0xda) & 4) &&
                (*(unsigned char *)(self + 0xd8) & 4)) {
                ((void (*)(char *, int, char *, unsigned int, void *))(***(void ****)cb))(cb, 4, self, param, pInfo);
            }
            break;
        }
        case 0x10001:
            ((void (*)(char *, unsigned int, void *))(***(void ****)((char *)pInfo + 4)))(*(char **)((char *)pInfo + 4), param, q);
            break;
        case 0x10003:
            ((void (*)(char *, unsigned int))(***(void ****)(self + 0xe8)))(*(char **)(self + 0xe8), param);
            break;
        case 0x10004: {
            char *cb = *(char **)(self + 0xd4);
            if (cb != 0 && (*(unsigned short *)(self + 0xda) & 0x20) &&
                (*(unsigned char *)(self + 0xd8) & 4)) {
                ((void (*)(char *, int, char *, unsigned int, void *))(***(void ****)cb))(cb, 4, self, param, pInfo);
            }
            break;
        }
        default:
            fn_8031FCA4(self, task, param, pInfo);
            break;
        }
    }
}
