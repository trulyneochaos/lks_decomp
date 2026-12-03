// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_800FD3C8(void *, unsigned int);
extern int fn_80100960(void *);
extern void fn_80104EE0(float *, void *);
extern float fn_80056880(const float *, const float *);
extern float lbl_805557D8;
#pragma optimize_for_size on
#pragma cplusplus on
extern "C" char *fn_800FF88C(char *self, const float *pos)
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
    char *actor = fn_800FD3C8(self, 0xd0);
    unsigned int i;
    for (i = 0xd0; i < *(unsigned int *)(self + 8); i++, actor += 0xa54) {
        if (fn_80100960(actor) && ((Actor *)actor)->isEligible()) {
            float point[3];
            fn_80104EE0(point, actor);
            if (fn_80056880(point, pos) < lbl_805557D8 * lbl_805557D8) {
                return actor;
            }
        }
    }
    return 0;
}
#pragma cplusplus reset
