/////////////////////////////////////////////////////////////////////////////
// StdAfx.h
//
// Copyright (c) 1992-2026, Robert McNeel & Associates. All rights reserved.
// DOSLib is a trademark of Robert McNeel & Associates.
//
// THIS SOFTWARE IS PROVIDED "AS IS" WITHOUT EXPRESS OR IMPLIED WARRANTY.
// ALL IMPLIED WARRANTIES OF FITNESS FOR ANY PARTICULAR PURPOSE AND OF
// MERCHANTABILITY ARE HEREBY DISCLAIMED.
//

#pragma once

#pragma pack (push, 8)
#pragma warning(disable: 4786 4996)


#define STRICT

#ifndef _SECURE_ATL
#define _SECURE_ATL 1
#endif

#ifndef VC_EXTRALEAN
#define VC_EXTRALEAN			    //  Exclude rarely-used stuff from Windows headers
#endif

#ifndef WINVER
#define WINVER _WIN32_WINNT_WIN10
#endif

#ifndef _WIN32_WINNT
#define _WIN32_WINNT _WIN32_WINNT_WIN10
#endif					

#ifndef _WIN32_IE
#define _WIN32_IE 0x0A00
#endif

//#define _ATL_CSTRING_EXPLICIT_CONSTRUCTORS
#define _AFX_ALL_WARNINGS

#define SETBIT(flags, bit, value) ((value) ? (flags |= (bit)) : (flags &= ~(bit)))
#define GETBIT(flags, bit) (((flags) & (bit)) ? true : false)

//-----------------------------------------------------------------------------
#include <afxwin.h>				//- MFC core and standard components
#include <afxext.h>				//- MFC extensions

#ifndef _AFX_NO_OLE_SUPPORT
#include <afxole.h>				//- MFC OLE classes
#include <afxodlgs.h>			//- MFC OLE dialog classes
#include <afxdisp.h>			//- MFC Automation classes
#endif // _AFX_NO_OLE_SUPPORT

#ifndef _AFX_NO_DB_SUPPORT
#include <afxdb.h>				//- MFC ODBC database classes
#endif // _AFX_NO_DB_SUPPORT

#ifndef _AFX_NO_DAO_SUPPORT
#include <afxdao.h>				//- MFC DAO database classes
#endif // _AFX_NO_DAO_SUPPORT

#include <afxdtctl.h>			//- MFC support for Internet Explorer 4 Common Controls
#ifndef _AFX_NO_AFXCMN_SUPPORT
#include <afxcmn.h>				//- MFC support for Windows Common Controls
#endif // _AFX_NO_AFXCMN_SUPPORT

//-----------------------------------------------------------------------------
//- Include ObjectDBX/ObjectARX headers
//- Uncomment one of the following lines to bring a given library in your project.
//#define _BREP_SUPPORT_			//- Support for the BRep API
//#define _HLR_SUPPORT_				//- Support for the Hidden Line Removal API
//#define _AMODELER_SUPPORT_		//- Support for the AModeler API
//#define _ASE_SUPPORT_				//- Support for the ASI/ASE API
//#define _RENDER_SUPPORT_			//- Support for the AutoCAD Render API
//#define _ARX_CUSTOM_DRAG_N_DROP_	//- Support for the ObjectARX Drag'n Drop API
//#define _INC_LEAGACY_HEADERS_		//- Include legacy headers in this project

#include "arxHeaders.h"

#if defined(_ARXTARGET)
#pragma comment( lib , "AcPal.lib" )
#pragma comment( lib , "acgeoment.lib" )
#pragma comment( lib , "AcDrawBridge.lib" )
#pragma comment( lib , "acModelDocObj.lib" )
#endif

#if defined(_BRXTARGET)
#include "AcGi.h"
#pragma comment( lib , "Ice.lib" )
#endif

#if defined(_BRXTARGET) && (_BRXTARGET == 240)
#pragma comment( lib , "BrxATIL24.lib" )
#elif defined(_BRXTARGET) && (_BRXTARGET == 250)
#pragma comment( lib , "BrxATIL25.lib" )
#elif defined(_BRXTARGET) && (_BRXTARGET == 260)
#pragma comment( lib , "BrxATIL26.lib" )
#elif defined(_BRXTARGET) && (_BRXTARGET == 270)
#pragma comment( lib , "BrxATIL27.lib" )
#endif

#if defined(_GRXTARGET)
#pragma comment( lib , "gcad.lib" )
#pragma comment( lib , "gcbase.lib" )
#pragma comment( lib , "gcbr.lib" )
#pragma comment( lib , "gccore.lib" )
#pragma comment( lib , "gcdb.lib" )
#pragma comment( lib , "GcDbConstraints.lib" )
#pragma comment( lib , "GcDbPointCloudObj.lib" )
#pragma comment( lib , "gcdyn.lib" )
#pragma comment( lib , "GcGeolocationObj.lib" )
#pragma comment( lib , "gcgs.lib" )
#pragma comment( lib , "GcHlrApi.lib" )
#pragma comment( lib , "GcImaging.lib" )
#pragma comment( lib , "GcModelDocObj.lib" )
#pragma comment( lib , "gplot.lib" )
#pragma comment( lib , "gcax.lib" )
#endif

#if defined(_ZRXTARGET)
#pragma comment( lib , "ZwAuto.lib" )
#pragma comment( lib , "ZwBase.lib" )
#pragma comment( lib , "ZWCAD.lib" )
#pragma comment( lib , "ZwDatabase.lib" )
#pragma comment( lib , "ZwdUI.lib" )
#pragma comment( lib , "ZwGeometry.lib" )
#pragma comment( lib , "ZwGs.lib" )
#pragma comment( lib , "ZwPAL.lib" )

#if defined(_ZRXTARGET) && (_ZRXTARGET > 240)
#pragma comment( lib , "ZwPointCloudCore.lib" )
#endif

#pragma comment( lib , "ZwRx.lib" )
#pragma comment( lib , "ZwTc.lib" )
#pragma comment( lib , "ZwUI.lib" )
#pragma comment( lib , "ZwZrx.lib" )
#pragma comment( lib , "ZwImaging.lib")
#endif

#include "ArxVer.h"           // Defines ARX and BRX versions

#include <map>                // ObjectARX and OMF headers needs this

#include <afxwin.h>				    // MFC core and standard components
#include <afxext.h>				    // MFC extensions

#ifndef _AFX_NO_OLE_SUPPORT
#include <afxole.h>				    // MFC OLE classes
#include <afxodlgs.h>			    // MFC OLE dialog classes
#include <afxdisp.h>			    // MFC Automation classes
#endif // _AFX_NO_OLE_SUPPORT

#ifndef _AFX_NO_DB_SUPPORT
#include <afxdb.h>				    // MFC ODBC database classes
#endif // _AFX_NO_DB_SUPPORT

#ifndef _AFX_NO_DAO_SUPPORT
#include <afxdao.h>				    // MFC DAO database classes
#endif // _AFX_NO_DAO_SUPPORT

#include <afxdtctl.h>			    // MFC support for Internet Explorer 4 Common Controls
#ifndef _AFX_NO_AFXCMN_SUPPORT
#include <afxcmn.h>				    // MFC support for Windows Common Controls
#endif // _AFX_NO_AFXCMN_SUPPORT

#include <atlbase.h>          // ATL base classes
#include <atlimage.h>         // CImage support
#include <shlwapi.h>          // Shell Lightweight API
#include <objbase.h>          // Component object model defintions
#include <shellapi.h>         // Shell functions
#include <shlobj.h>           // Shell definitions
#include <direct.h>           // Directory handling/creation
#include <winnetwk.h>         // Standard WINNET Header File for WIN32
#include <psapi.h>            // Include file for APIs provided by PSAPI.DLL
#include <mmsystem.h>         // Include file for Multimedia API's
#include <afxmt.h>            // MFC Multithreaded Extensions
#include <vfw.h>              // Video for windows include file for WIN32
#include <gdiplus.h>          // GDI+ declarations
#include <winspool.h>         // Printing functions
#include <vector>             // Used by CDosReadDir
#include <htmlhelp.h>         // HTML help support
#include <winsock.h>          // Windows sockets
#include <Iphlpapi.h>         // IP Helper API
#include <uxtheme.h>          // CToasterWnd support
#include <cderr.h>            // for FNERR_BUFFERTOSMALL
#include <mshtmhst.h>         // MSTHML host interfaces
#include <math.h>             // Math functions
#include <limits.h>
#include <float.h>
#include <stack>
#include <cmath>

#include <arxHeaders.h>
#include <dbxHeaders.h>

#if _ARX_VER > 20 || _ZRX_VER > 20
#include <acdbimageutils.h>
#endif

#include "DosMath.h"
#include "DosString.h"
#include "DosPathString.h"
#include "DosStringArray.h"
#include "DosAdsHelpers.h"
#include "Resource.h"

// Linker pragmas
#pragma comment( lib, "Mpr.lib" )
#pragma comment( lib, "Psapi.lib" )
#pragma comment( lib, "Rpcrt4.lib" )
#pragma comment( lib, "Winmm.lib" )
#pragma comment( lib, "vfw32.lib" )
#pragma comment( lib, "shlwapi.lib" )
#pragma comment( lib, "shell32.lib" )
#pragma comment( lib, "htmlhelp.lib" )
#pragma comment( lib, "gdiplus.lib" )
#pragma comment( lib, "wsock32.lib" )
#pragma comment( lib, "iphlpapi.lib" )
#pragma comment( lib, "Version.lib" )
#pragma comment( lib, "UxTheme.lib" )

#pragma pack (pop)
