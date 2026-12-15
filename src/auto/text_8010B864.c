// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct { Vec a, b; } Segment;
typedef struct { Vec center; float radius; } Sphere;
typedef struct { Vec center, unkC; float radiusSq; } Region;
extern Region lbl_8049C578;
extern char lbl_804972A4[], lbl_80497281[];
extern const float lbl_8055A258;
double fn_80056880(Vec *, Vec *);
void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
float FrSqrt__Q24nw4r4mathFf(float);
int fn_80452F18(Segment *, Sphere *, void *, void *);
