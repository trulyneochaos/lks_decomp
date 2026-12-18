// text_80383230.cpp: native C++ (lyt draw helpers).
extern "C" {
typedef struct { float x, y; } Vec2;
typedef struct { float width, height; } Size;
typedef struct { unsigned long rgba; } Col4;

extern void MultipleAlpha(Col4*, const Col4*, unsigned char);
extern void DrawQuad(const Vec2*, const Size*, unsigned char, const Vec2 (*)[4], const Col4*);
}
