# DOSLib Unit Test Checklist

All `ads_dos_*` functions declared in `source/DOSLibApp.h` that need unit tests. **325 total.**

> Tick the checkbox as you add a unit test for each function.

## Drive functions

- [ ] chkdsk
- [ ] drive
- [ ] drivep
- [ ] drives
- [ ] drivetype
- [ ] filesys
- [ ] format
- [ ] label
- [ ] serialno
- [ ] hdserialno

## Path functions

- [ ] absolutepath
- [ ] compactpath
- [ ] fullpath
- [ ] ispathrelative
- [ ] ispathroot
- [ ] ispathsameroot
- [ ] ispathunc
- [ ] ispathurl
- [ ] longpath
- [ ] makepath
- [ ] path
- [ ] pathbackslash
- [ ] pathextension
- [ ] pathquotes
- [ ] relativepath
- [ ] shortpath
- [ ] splitpath
- [ ] uncpath
- [ ] ispathnetwork
- [ ] ispathslow
- [ ] localpath
- [ ] expandenv
- [ ] unexpandenv

## Folder functions

- [ ] chdir
- [ ] deltree
- [ ] dirattrib
- [ ] dirp
- [ ] dirtree
- [ ] getdir
- [ ] mkdir
- [ ] pwdir
- [ ] rendir
- [ ] rmdir
- [ ] specialdir
- [ ] subdir
- [ ] sysdir
- [ ] tempdir
- [ ] windir
- [ ] dirsize

## File functions

- [ ] attrib
- [ ] copy
- [ ] delete
- [ ] dir
- [ ] dos2unix
- [ ] encrypt
- [ ] file
- [ ] fileex
- [ ] filedate
- [ ] filep
- [ ] filesize
- [ ] find
- [ ] getfiled
- [ ] getfilem
- [ ] getfilenav
- [ ] mergefiles
- [ ] move
- [ ] openp
- [ ] recent
- [ ] recycle
- [ ] rename
- [ ] search
- [ ] tempfile
- [ ] touch
- [ ] unix2dos
- [ ] fileinfo
- [ ] emptyrecycle
- [ ] filecrc
- [ ] fileowner
- [ ] readtextfile
- [ ] writetextfile
- [ ] readdelimitedfile
- [ ] isfilename

## Printer functions

- [ ] getprn
- [ ] printers
- [ ] setprn
- [ ] spool

## Configuration functions

- [ ] getini
- [ ] regaddkey
- [ ] regdelkey
- [ ] regdelval
- [ ] regenumkeys
- [ ] regenumnames
- [ ] reggetint
- [ ] reggetstr
- [ ] reggettype
- [ ] regsetint
- [ ] regsetstr
- [ ] setini

## DEPRECATED REGISTRY FUNCTIONS

> _Deferred for now — not yet decided if these are in scope._

- [ ] regdel
- [ ] regget
- [ ] regkey
- [ ] regset

## Process functions

- [ ] command
- [ ] execute
- [ ] exewait
- [ ] processes
- [ ] shellexe

## Dialog functions

- [ ] checklist
- [ ] combolist
- [ ] editbox
- [ ] editlist
- [ ] getcancel
- [ ] getcolor
- [ ] getint
- [ ] getpassword
- [ ] getprogress
- [ ] getreal
- [ ] getstring
- [ ] htmlbox
- [ ] htmlboxex
- [ ] listbox
- [ ] msgbox
- [ ] msgboxex
- [ ] multilist
- [ ] popupmenu
- [ ] proplist
- [ ] splash
- [ ] waitcursor
- [ ] linetypebox
- [ ] traywnd
- [ ] msgboxchk
- [ ] getdate
- [ ] orderlist
- [ ] duallist
- [ ] htmldialog

## String functions

- [ ] strcase
- [ ] strcat
- [ ] strchar
- [ ] strcompare
- [ ] strdelete
- [ ] strexcluding
- [ ] strfind
- [ ] strfindoneof
- [ ] strincluding
- [ ] strinsert
- [ ] strischar
- [ ] strleft
- [ ] strlength
- [ ] strmatch
- [ ] strmid
- [ ] strremove
- [ ] strreplace
- [ ] strreverse
- [ ] strreversefind
- [ ] strright
- [ ] strtokens
- [ ] strtrim
- [ ] strtrimleft
- [ ] strtrimright
- [ ] strformat
- [ ] strformatnumber
- [ ] strformatcurrency
- [ ] strformatdate
- [ ] strsort
- [ ] strcmplogical
- [ ] strcull
- [ ] strregexp

## AutoCAD functions

- [ ] acadmem
- [ ] acitorgb
- [ ] arxlist
- [ ] closeall
- [ ] cmdline
- [ ] curvearea
- [ ] dwgpreview
- [ ] dwgver
- [ ] extractpreview
- [ ] isbreak
- [ ] istextscr
- [ ] isvlide
- [ ] layerlistbox
- [ ] lisplist
- [ ] massprops
- [ ] progbar
- [ ] rgbtoaci
- [ ] saveall
- [ ] show
- [ ] xreflist
- [ ] hideobjects
- [ ] showobjects
- [ ] rgbtogray
- [ ] rgbtohls
- [ ] hlstorgb
- [ ] isinsidecurve
- [ ] plinecentroid
- [ ] hatcharea
- [ ] cmdargs
- [ ] getsecret
- [ ] cleardbmod
- [ ] summaryinfo
- [ ] custominfo
- [ ] olelist
- [ ] imagelist
- [ ] purgexdata
- [ ] proxycount
- [ ] proxyclean
- [ ] plinewinding
- [ ] acadname
- [ ] apiname
- [ ] slblist

## DOSLib functions

- [ ] about
- [ ] demandload
- [ ] help
- [ ] version

## System functions

- [ ] adminp
- [ ] beep
- [ ] capslock
- [ ] cdate
- [ ] clipboard
- [ ] computer
- [ ] date
- [ ] guidgen
- [ ] hostname
- [ ] htmlhelp
- [ ] ispoweruser
- [ ] ipaddress
- [ ] macaddress
- [ ] mem
- [ ] numlock
- [ ] pause
- [ ] random
- [ ] scrolllock
- [ ] sortlist
- [ ] speaker
- [ ] time
- [ ] username
- [ ] ver
- [ ] wav
- [ ] winhelp
- [ ] iswin64
- [ ] isacad64
- [ ] tickcount
- [ ] nicinfo
- [ ] printscrn
- [ ] asynckeystate
- [ ] systemmetrics

## Math functions

- [ ] abs
- [ ] acos
- [ ] acosh
- [ ] asin
- [ ] asinh
- [ ] atan
- [ ] atan2
- [ ] atanh
- [ ] ceil
- [ ] clamp
- [ ] cos
- [ ] cosh
- [ ] div
- [ ] dtr
- [ ] e
- [ ] exp
- [ ] floor
- [ ] fmod
- [ ] hypot
- [ ] interp
- [ ] log
- [ ] log10
- [ ] log2
- [ ] max
- [ ] mean
- [ ] median
- [ ] min
- [ ] mode
- [ ] modf
- [ ] moment
- [ ] normalize
- [ ] parameterize
- [ ] pi
- [ ] pow
- [ ] range
- [ ] round
- [ ] rtd
- [ ] sin
- [ ] sinh
- [ ] sqrt
- [ ] sum
- [ ] difference
- [ ] product
- [ ] quotient
- [ ] tan
- [ ] tanh
- [ ] trunc
- [ ] gcd
- [ ] lcm
- [ ] fact
- [ ] equal
- [ ] sign
- [ ] chgsign
- [ ] copysign
- [ ] sortnumbers
- [ ] cullnumbers
- [ ] permute
- [ ] vector
- [ ] unitize
- [ ] length
- [ ] negate
- [ ] crossproduct
- [ ] dotproduct
- [ ] wedgeproduct
- [ ] tripleproduct
- [ ] perpendicularto
- [ ] zerop
- [ ] tinyp
- [ ] unitp
- [ ] parallelp
- [ ] perpendicularp
- [ ] orthogonalp
- [ ] orthonormalp
- [ ] righthandp
- [ ] anglebetween
- [ ] scale
- [ ] quadratic
- [ ] phi
- [ ] cbrt
- [ ] isprime

