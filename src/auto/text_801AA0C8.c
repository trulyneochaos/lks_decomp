// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
typedef struct PMF_801AA0C8 { int unk0; short delta; short idx; } PMF_801AA0C8;
typedef struct Buf_801AA0C8 { PMF_801AA0C8 pmf[6]; } Buf_801AA0C8;

extern "C" int fn_801AA0C8(char *self);
extern char lbl_80470E6C[];
extern char lbl_80470EAA[];
extern float lbl_8055B748;
extern float lbl_8055B74C;
extern void __ptmf_scall(void *, int, void *);
extern int rand(void);
extern void fn_8004AF20(void *);
extern int fn_8029EF30(void *, int);
extern void fn_80059AB4(void);
extern void *fn_80095E60(void);
extern void fn_80058F20(void *, void *);
extern void fn_80058E8C(void *, void *);
extern void fn_8009897C(void *, void *, void *);
extern void fn_801AA290(void *, void *);
extern void fn_801AA2EC(void *, float);
extern void fn_80192B14(void *, void *);
extern void fn_80198F30(void);
extern void *fn_80056288(void);
extern int fn_801571A4(void);
extern void fn_80157AA0(void *, int, void *, int, void *);
extern void dtor_80083214(void *, int);
int fn_801AA0C8(char *self)
{
    Buf_801AA0C8 cmds;
    int i;
    int v;
    char t1[0xc];
    char t2[0xc];
    void *obj;
    unsigned int pos[3];

    cmds = *(Buf_801AA0C8 *)lbl_80470E6C;
    __ptmf_scall(self, 0, &cmds.pmf[*(int *)(self + 0x10)]);

    for (i = 0; i < 6; i++)
        *(int *)(self + 0x9cc + i * 4) = rand() % 100000 + 0x2710;

    if (*(unsigned int *)(self + 0x80) != 1 || *(int *)(self + 0x9c8) == 0)
        return *(int *)(self + 0x10);

    fn_8004AF20(t1);
    if (fn_8029EF30(self, 0) == 1) {
        fn_80059AB4();
        obj = fn_80095E60();
        fn_80058F20(obj, t1);
        fn_8004AF20(t2);
        fn_80058E8C(obj, t2);
        fn_8009897C(pos, t2, t1);
        fn_801AA290(pos, pos);
        fn_801AA2EC(pos, lbl_8055B748);
        fn_80192B14(t1, pos);
        *(float *)(t1 + 4) = *(float *)(t1 + 4) - lbl_8055B74C;
    } else {
        fn_80198F30();
        obj = fn_80056288();
        (*(void (**)(void *, void *))(*(char **)obj + 0x18))(obj, t1);
        pos[0] = *(unsigned int *)t1;
        pos[1] = *(unsigned int *)(t1 + 4);
        pos[2] = *(unsigned int *)(t1 + 8);
    }

    v = fn_801571A4();
    fn_80157AA0(t2, v, lbl_80470EAA, 4, pos);
    dtor_80083214(t2, -1);
    *(int *)(self + 0x9c8) = *(int *)(self + 0x9c8) - 1;
    return *(int *)(self + 0x10);
}
