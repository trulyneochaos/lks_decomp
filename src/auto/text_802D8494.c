// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on

typedef struct Sampler {
    void *vt[0x9c / 4];
    float (*s0)(void *);
    int (*s1)(void *);
    int (*s2)(void *);
    char pad[0x134 - 0x9c - 12];
    int (*s3)(void *);
} Sampler;
