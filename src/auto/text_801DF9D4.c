// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class ActorView {
public:
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void pad6();
    virtual void setRotation(float *);
};
#pragma cplusplus off
typedef struct { const char *s[4]; } NameTbl;
extern NameTbl lbl_80473358;
extern char lbl_8049D6D8[], lbl_8049D6C8[], *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
void fn_801813B0(void *, float *);
void **fn_80122A28(int *, int, int);
void fn_800EC8F4(void *, float *);
void fn_800EC924(void *, float *);
float fn_800ECE24(float *, float *, float, float);
typedef struct Actor Actor;
struct Actor { void (**vt)(Actor *, float *); };

int fn_801DF9D4(int *self, int arg)
{
    char buf[64];
    float vec[3], pos[3], rot[3];
    float value;
    void **obj;
    Actor *actor;

    fn_801813B0(self, vec);
    if (self[6] == 1) {
        value = *(float *)&self[7];
    } else {
        NameTbl tbl = lbl_80473358;
        sprintf(buf, lbl_8049D6D8, tbl.s[self[6]], tbl.s[1]);
        if (lbl_805575D8) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        value = 0.0f;
    }
    obj = fn_80122A28(self, arg, 5);
    fn_800EC8F4(obj, pos);
    fn_800EC924(obj, rot);
    rot[1] = fn_800ECE24(pos, vec, rot[1], value);
    actor = obj[4];
    actor->vt[7](actor, rot);
    return 1;
}
