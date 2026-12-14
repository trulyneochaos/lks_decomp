// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_801571A4(void);
extern void *fn_80056288(void *);
extern short fn_8004F18C(void *);
extern int fn_80084044(char *);
extern void fn_8008404C(char *);
extern void fn_80084128(char *);
extern void *fn_80050844(void *, int);
extern void fn_8007F5C0(void *, void *, int);
extern void *fn_8020CF34(void);
extern char *fn_8020DFC4(void);
extern void fn_80157AA0(void *, void *, int, int, const unsigned int *);
extern void __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(void *, const void *);
extern char lbl_80471520[];
extern void *lbl_80557568;
extern float lbl_8055B8D0;
void fn_801B5DE0(char *self)
{
    void *scene;
    void *obj;
    unsigned int pos[3];
    unsigned int copy[3];
    char *desc;

    scene = fn_801571A4();
    obj = fn_80056288(lbl_80557568);
    if (obj != 0) {
        if (fn_8004F18C(obj) <= 0) {
            if (fn_80084044(self + 0x104) != 0) {
                fn_8008404C(self + 0x104);
                fn_80084128(self + 0x104);
            }
        } else if (fn_80084044(self + 0x104) == 0) {
            if (fn_80050844(obj, 3) != 0) {
                desc = (char *)fn_80050844(obj, 3);
                fn_8007F5C0(pos, desc + 0x2a, 3);
                if (fn_8004F18C(obj) == 1 || fn_8004F18C(obj) == 2) {
                    fn_8020CF34();
                    desc = fn_8020DFC4();
                    copy[0] = pos[0];
                    copy[1] = pos[1];
                    copy[2] = pos[2];
                    fn_80157AA0(self + 0x108, scene, *(int *)(desc + 4), 0, copy);
                    *(unsigned char *)(self + 0x110) = 0;
                    *(unsigned char *)(self + 0x111) = 0;
                    *(int *)(self + 0x114) = 30;
                    *(float *)(self + 0x118) = lbl_8055B8D0;
                }
            }
        }
    }
}
