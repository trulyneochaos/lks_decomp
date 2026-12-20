// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec {
    float x, y, z;
} Vec;

#define TRUE 1
#define FALSE 0
typedef int BOOL;

extern unsigned char lbl_805575D0;
extern const char lbl_8045F240[];
extern void OSReport(const char *, ...);

inline BOOL in_range(float x)
{
    return 0.0f <= x && x <= 1.0f;
}

BOOL fn_800726E0(const Vec *v)
{
    if (0.0f <= v->x && v->x <= 1.0f &&
        0.0f <= v->y && v->y <= 1.0f &&
        0.0f <= v->z && v->z <= 1.0f) {
        if (lbl_805575D0) {
            OSReport(lbl_8045F240);
        }
        return FALSE;
    }
    return TRUE;
}
