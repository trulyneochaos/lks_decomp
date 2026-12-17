// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct SoundHandleHolder {
    char pad[0xb4];
    char list1[0xc];
    char list2[0xc];
    char list3[0xc];
    char pad2[4];
    char count[0x40];
} SoundHandleHolder;

extern char lbl_80557AA0;
extern char lbl_804DF8D0[];
extern char lbl_804DF8C0[];
extern char lbl_804A8D30[];
extern char lbl_804A8CBC[];
extern char lbl_804A8CF8[];
extern char lbl_804A8C98[];
extern char lbl_80479AC8[];
extern float lbl_8055CE84;
void fn_80272834(void *);
void __register_global_object(void *, void *, void *);
void __dt__Q44nw4r3snd6detail9AxManagerFv(void *, int);
void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
int OSGetTick(void);
void *memset(void *, int, unsigned int);
