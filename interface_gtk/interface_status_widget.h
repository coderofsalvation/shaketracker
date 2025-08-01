/***************************************************************************
                          interface_status_widget.h  -  description
                             -------------------
    begin                : Thu Jan 3 2002
    copyright            : (C) 2002 by red
    email                : red@server
 ***************************************************************************/

/***************************************************************************
 *                                                                         *
 *   This program is free software; you can redistribute it and/or modify  *
 *   it under the terms of the GNU General Public License as published by  *
 *   the Free Software Foundation; either version 2 of the License, or     *
 *   (at your option) any later version.                                   *
 *                                                                         *
 ***************************************************************************/

#ifndef INTERFACE_STATUS_WIDGET_H
#define INTERFACE_STATUS_WIDGET_H

#include <gtk--/widget.h>
#include "interface_font_draw.h"
#include <stdio.h>
/**
  *@author red
  */

class Interface_Status_Widget : public Gtk::Widget  {

       	Gdk_Window window;
	Gdk_Color fg_col,bg_col;
	Gdk_GC fg,bg;
	Gdk_Font font;
	
	void realize_impl();
	
	gint do_expose_event(GdkEventExpose* p0);
	void draw_impl(GdkRectangle* p0);	
	
	Interface_Font_Draw font_draw;
	
	string cursor_status;
	string play_status;
	string editor_status;
	
	int font_width;
	int font_height;
public:

	void set_cursor_status(const char *p_status);
	void set_play_status(const char *p_status);
	void set_editor_status(const char *p_status);

	Interface_Status_Widget();
	~Interface_Status_Widget();
};

#endif
