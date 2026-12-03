// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_800FD3C8(char *self, int type);
extern int fn_80100960(char *actor);
extern char *fn_801011B8(char *actor);
extern int fn_801016CC(char *actor, char *arg, int);
extern void fn_8004BDB4(char *a, char *b);
extern float fn_80056880(char *a, char *b);
extern float lbl_805557DC;

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" char *fn_800FF948(char *self, char *param_2, char *param_3, char *param_4)
{
    class Actor {
    public:
        virtual void reserved0() = 0;
        virtual void reserved1() = 0;
        virtual void reserved2() = 0;
        virtual void reserved3() = 0;
        virtual void reserved4() = 0;
        virtual void reserved5() = 0;
        virtual void reserved6() = 0;
        virtual void reserved7() = 0;
        virtual void reserved8() = 0;
        virtual void reserved9() = 0;
        virtual void reserved10() = 0;
        virtual int isEligible() = 0;
    };
    char *actor = fn_800FD3C8(self, 0);
    unsigned int i;
    for (i = 0; i < 0xd0; i++, actor += 0xa54) {
        if (fn_80100960(actor) && ((Actor *)actor)->isEligible()) {
            if (*(short *)(fn_801011B8(actor) + 0x10) > 0) {
                if (fn_801016CC(actor, param_3, 0)) {
                    fn_8004BDB4(param_4, param_3);
                    if (fn_80056880(param_4, param_2) < lbl_805557DC * lbl_805557DC) {
                        return actor;
                    }
                }
            }
        }
    }
    return 0;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
