FOR /R "C:\Users\GNT2KOR\iSTAr_6\workspace\SmartCar\SS1\esptest41" %%i IN (*.*) DO COPY "%%i" "C:\Users\GNT2KOR\iSTAr_6\workspace\SmartCar\SS1\00_final"

set CUR_HH=%time:~0,2%
if %CUR_HH% lss 10 (set CUR_HH=0%time:~1,1%)

set CUR_NN=%time:~3,2%
set CUR_SS=%time:~6,2%
set CUR_MS=%time:~9,2%

set SUBFILENAME=%CUR_HH%%CUR_NN%%CUR_SS%

set t=%time%
set d=%date%
type *.c > z.h
type *.h > 0000_%date%_%SUBFILENAME%.ino

del *.c
del *.h
del *.cproject
del *.project
del compile_1.bat