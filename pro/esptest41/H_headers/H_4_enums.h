enum e_fileopen_fail
{
	ecalib0,
	ecalib1,
	ecalib2,
	einfo,
	eerror,
	elog,
	eflash,
	eprog,
	epoc,
	ltimer,
	efileopenmax
};

enum e_filewrite_fail
{
	ewcalib0,
	ewcalib1,
	ewcalib2,
	ewinfo,
	ewerror,
	ewlog,
	ewflash,
	ewprog,
	ewpoc,
	lwtimer,
	efilewritemax
};

enum e_gpx_pins
{
	e_gpx20_P0,
	e_gpx20_P1,
	e_gpx20_P2,
	e_gpx20_P3,
	e_gpx20_P4,
	e_gpx20_P5,
	e_gpx20_P6,
	e_gpx20_P7,
	e_gpx27_P0,
	e_gpx27_P1,
	e_gpx27_P2,
	e_gpx27_P3,
	e_gpx27_P4,
	e_gpx27_P5,
	e_gpx27_P6,
	e_gpx27_P7,
	e_gpx_max
};

enum e_sd_file
{
	firm,
	POC,
	LTIMER,
	TEMPST,
	LOG,
	WIFI,
	INFO,
	ERROR,
	e_sdfmax
};
