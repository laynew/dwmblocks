//Modify this file to change what commands output to your statusbar, and recompile using the make command.
static const Block blocks[] = {
	/*Icon*/	/*Command*/		/*Update Interval*/	/*Update Signal*/
	{"", "sb-tea", 1, 0},
	{"", "sb-memory", 30, 0},
	{"", "sb-date", 1, 0},
	{"", "sb-null", 1, 0},
	{"", "sb-batterylevel", 5, 0},
};

//sets delimiter between status commands. NULL character ('\0') means no delimiter.
static char delim[] = " | ";
static unsigned int delimLen = 5;
