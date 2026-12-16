// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <string.h>
extern void fn_80068A54(void *);
extern void fn_80068F5C(void *, void *);
extern void fn_80069134(void *, int);
extern void fn_80069088(void *);
extern void fn_80068E30(void *, const char *);
extern int fn_800690C8(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern float fn_80457FEC(void *, const char *, unsigned int);
extern void fn_80068F48(void *, float, float, float, float);
extern void dtor_80457C74(void *, int);
extern char lbl_80499736[];
extern char lbl_80499703[];
extern char lbl_804996F2[];
extern char lbl_804996C0[];
extern char lbl_8047627C[];
typedef struct {
    float x, y, z, w;
} V4;
typedef struct {
    char pad[4];
    char *str;
    short kind;
    char pad2[6];
    V4 v;
} Obj;
