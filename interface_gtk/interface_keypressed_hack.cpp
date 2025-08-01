/***************************************************************************
                          interface_keypressed_hack.cpp  -  description
                             -------------------
    begin                : Sun Oct 28 2001
    copyright            : (C) 2001 by Juan Sebastian Linietsky
    email                : reduz@anime.com.ar
 ***************************************************************************/

/***************************************************************************
 *                                                                         *
 *   This program is free software; you can redistribute it and/or modify  *
 *   it under the terms of the GNU General Public License as published by  *
 *   the Free Software Foundation; either version 2 of the License, or     *
 *   (at your option) any later version.                                   *
 *                                                                         *
 ***************************************************************************/
#include "interface.h"


#ifdef WIN32_ENABLED

#include <windows.h>
bool Interface::key_is_pressed(int key) {

	bool pressed;
	char realkey;
	if ((key>='A') && (key<='Z')) key+=('a'-'A');
	realkey=key;
	Sleep(1);
	pressed=(GetAsyncKeyState(VkKeyScan(realkey)) & 0x8000)?true:false;
	printf("checking key %i and it's %s\n",key,(pressed?"true":"false"));
	return pressed;
}


#else
//the common GTK1.2/unix
 #include "X11/Xlib.h"
#include "gdk/gdkx.h"

 /*dirty hack to gtk and it's love for Xlib*/
bool Interface::key_is_pressed(int key) {

        char key_array[32];
        int code;

        code=XKeysymToKeycode(GDK_DISPLAY(),key);
        XQueryKeymap(GDK_DISPLAY(),(char*)key_array);
        return (key_array[code / 8] & (1 << (code % 8)))!=0;
}

#endif