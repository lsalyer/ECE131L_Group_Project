
#ifndef GAME_STATE_H
#define GAME_STATE_H

/*
Index   | Item Tracked
0       | Crooked Painting
1       | Fusebox
2       | Lights
3       | Sheet Covering
4       | Workbench
5       | Journal
6       | Journal Access
7       | Cabinets
8       | Toolbox
9       | Oil (item)
10      | Oil (used)
11      | Dresser
12      | Clothes
13      | Small Brass Key (item)
14      | Small Brass Key (used)
15      | Bed
16      | Lockbox
17      | Code
18      | Door Key
*/

typedef enum {
	PROG_CROOKED_PAINTING,
	PROG_FUSEBOX,
	PROG_LIGHTS,
	PROG_SHEET_COVERING,
	PROG_WORKBENCH,
	PROG_JOURNAL,
	PROG_JOURNAL_ACCESS,
	PROG_CABINETS,
	PROG_TOOLBOX,
	PROG_OIL_ITEM,
	PROG_OIL_USED,
	PROG_DRESSER,
	PROG_CLOTHES,
	PROG_SMALL_BRASS_KEY_ITEM,
	PROG_SMALL_BRASS_KEY_USED,
	PROG_BED,
	PROG_LOCKBOX,
	PROG_CODE,
	PROG_DOOR_KEY,
	PROG_COUNT
} Progress;

#endif /* GAME_STATE_H */