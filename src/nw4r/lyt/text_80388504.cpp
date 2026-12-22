// text_80388504.cpp: native C++ (pane position helper).
typedef struct Vec2 { float x; float y; } Vec2;

extern "C" {
extern const float lbl_8055ED78;
extern const double lbl_8055ED88;
extern char lbl_804A2676[];
extern char lbl_804A2643[];
void Panic__Q24nw4r2dbFPCciPCce(char*, int, char*, ...);
}

extern "C" void fn_80388504(Vec2* dst, char* g, unsigned int idx) {
    char* e;
    float x, y;

    if (idx >= (*(unsigned int*)(g + 0x3c) >> 28)) {
        dst->x = lbl_8055ED78;
        dst->y = lbl_8055ED78;
        goto end;
    }
    if (idx >= (*(unsigned int*)(g + 0x3c) >> 28)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A2676, 0x79, lbl_804A2643);
    }
    e = *(char**)(g + 0x40) + idx * 0x1c;
    y = (float)*(unsigned short*)(e + 0xa);
    x = (float)*(unsigned short*)(e + 8);
    dst->y = y;
    dst->x = x;
end:
    ;
}
