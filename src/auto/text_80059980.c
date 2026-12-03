typedef struct Vec3f { float x, y, z; } Vec3f;
typedef struct Mtx44 { float m[4][4]; } Mtx44;

extern void fn_804517A0(Mtx44 *m);
extern void fn_804518B8(Mtx44 *m, float a, float b, float c);
extern void fn_803A680C(Mtx44 *a, Mtx44 *b, Mtx44 *c);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
