// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V3;
extern float PSVECMag(const V3 *);
extern void PSVECNormalize(const V3 *, V3 *);
extern float PSVECSquareDistance(const V3 *, const V3 *);

typedef struct {
    char pad0[4];
    V3 pts[32];
    signed char cur;
    signed char end;
} PathState8018AA28;

