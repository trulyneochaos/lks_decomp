// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;
typedef struct { char pad[0x14]; Vec3 a, b, pivot; float unk38, angle; } Obj;
extern float lbl_8055B100, lbl_8055B10C, lbl_8055B110, lbl_8055B118;
extern char lbl_80498F76[], lbl_80498F60[], lbl_804972A4[], lbl_80497281[];
void fn_801815C4(Vec3 *, Vec3, float);
void fn_80072780(Vec3 *, Vec3 *);
float Atan2FIdx__Q24nw4r4mathFff(float, float);
float fn_8007235C(float);
float PSVECMag(Vec3 *);
float PSVECSquareDistance(Vec3 *, Vec3 *);
void OSReport(const char *, ...);
int __fpclassifyf(float);
void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
float FrSqrt__Q24nw4r4mathFf(float);
float fn_80451410(float);
float fn_80451478(float);
