/***************************************************************************
                          interface_font_draw.h  -  description
                             -------------------
    begin                : Thu Oct 4 2001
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

#ifndef INTERFACE_FONT_DRAW_H
#define INTERFACE_FONT_DRAW_H

#include <gtk--/widget.h>
#include <gtk--/window.h>

/**
  *@author Juan Sebastian Linietsky
  */

class Interface_Font_Draw {

	Gdk_Font *font;
	Gdk_Drawable *window;
        int width;
public:


	void do_string(Gdk_GC *p_color,int p_x,int p_y,string p_string);

	int get_width();
        void set_font(Gdk_Font *p_font);
	void set_window(Gdk_Drawable *p_window);	

	Interface_Font_Draw();
	~Interface_Font_Draw();
};

#endif
