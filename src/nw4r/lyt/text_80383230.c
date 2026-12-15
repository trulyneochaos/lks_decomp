// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y; } Vec2;
typedef struct { float width, height; } Size;
typedef struct { unsigned long rgba; } Col4;

extern void MultipleAlpha(Col4 *, const Col4 *, unsigned char);
extern void DrawQuad(const Vec2 *, const Size *, unsigned char, const Vec2 (*)[4], const Col4 *);
