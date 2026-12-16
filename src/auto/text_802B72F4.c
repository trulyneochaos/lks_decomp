// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef union {
    unsigned short raw;
    struct {
        unsigned short flag : 1;
        unsigned short idx : 4;
        unsigned short a : 7;
        unsigned short b : 4;
    } s;
    struct {
        unsigned short flag : 1;
        unsigned short idx : 4;
        unsigned short val : 11;
    } t;
} Id802B72F4;
extern int strncmp(const char *, const char *, unsigned int);
extern char *strstr(const char *, const char *);
extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
extern int atoi(const char *);
