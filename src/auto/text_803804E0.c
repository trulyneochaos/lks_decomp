// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;

typedef struct AnimationBlock {
    u8 blockHeader[8];
    u16 frameSize;
    u8 loop;
    u8 padding1;
    u16 fileNum;
    u16 animContNum;
    u32 animContOffsetsOffset;
} AnimationBlock;

typedef struct AnimTransformBasic AnimTransformBasic;

extern void AnimTransformBasic_SetResource(AnimTransformBasic *, const AnimationBlock *, void *, u16);

