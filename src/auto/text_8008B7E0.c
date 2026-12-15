// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    void (*unk0)(void);
    void (*unk4)(void);
    void (*dtor)(void *, int);
    float (*unkC)(void);
    float (*unk10)(void);
    int (*unk14)(void);
    void (*unk18)(int, void *, float *);
    void (*unk1C)(void *);
} Vtbl4;

extern Vtbl4 lbl_80498E68;
extern float lbl_80558B80, lbl_80558B84, lbl_80558B88;
