// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802E3DC8(int, int);
int fn_802B8358(int p) {
    if (fn_802E3DC8(p, 4) || fn_802E3DC8(p, 5) || fn_802E3DC8(p, 7) || fn_802E3DC8(p, 8) ||
        fn_802E3DC8(p, 12) || fn_802E3DC8(p, 11) || fn_802E3DC8(p, 6) || fn_802E3DC8(p, 9) ||
        fn_802E3DC8(p, 0) || fn_802E3DC8(p, 1) || fn_802E3DC8(p, 3) || fn_802E3DC8(p, 2)) {
        return 1;
    }
    return 0;
}
