// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x30];
    unsigned short wrapS;
    unsigned short wrapT;
    float scaleX;
    float scaleY;
    float rotate;
    float transX;
    float transY;
} PrevTex8035C8C4;

typedef struct {
    char pad[0x30];
    PrevTex8035C8C4 tex[8];
} DrawStrategyImpl8035C8C4;
