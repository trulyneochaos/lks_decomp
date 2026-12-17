// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char *title, *description;
    unsigned char enabled;
    char pad[3];
    char *name, *suffix;
    char text[128];
    unsigned rank, value;
    char unused[4];
} RankEntry;

static inline unsigned GetRank(unsigned value, unsigned *limits)
{
    if (value < limits[0]) return 0;
    if (value < limits[1]) return 1;
    if (value < limits[2]) return 2;
    return 3;
}

