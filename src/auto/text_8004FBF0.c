// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    void **vtbl;
    unsigned char pad[4];
} Obj;

typedef int (*Fn)(void *, void *);
typedef void *(*FnP)(void *);


