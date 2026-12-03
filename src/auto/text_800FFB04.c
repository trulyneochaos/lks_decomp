// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x30];
} Point3;

extern char *fn_800FD3C8(char *self, int type);
extern int fn_80100960(char *actor);
extern int fn_80105158(char *actor);
extern int fn_8010153C(char *actor, Point3 *out, int);
extern float fn_80056880(Point3 *a, const Point3 *b);
extern float lbl_805557E4;
extern unsigned int fn_80100B68(char *actor);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" char *fn_800FFB04(char *self, const Point3 *pos)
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
            float point[3];
            if (fn_80105158(actor) == 0x10) {
                if (fn_80100B68(actor) == 1) {
                    if (fn_8010153C(actor, (Point3 *)point, 0)) {
                        if (fn_80056880((Point3 *)point, pos) < lbl_805557E4 * lbl_805557E4) {
                            return actor;
                        }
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
