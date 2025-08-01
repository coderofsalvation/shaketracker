/***************************************************************************
                          interface_widget_orderlist.h  -  description
                             -------------------
    begin                : Sat Mar 24 2001
    copyright            : (C) 2001 by Juan Linietsky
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

#ifndef INTERFACE_WIDGET_ORDERLIST_H
#define INTERFACE_WIDGET_ORDERLIST_H

#include <gtk--/widget.h>
#include "editor.h"
#include "interface_font_draw.h"
/**orderlist!
  *@author Juan Linietsky
  */
/******************************
 interface_widget_orderlist.h
 ----------

no more, no less. this widget
edits the orderlist
********************************/


class OrderlistWidget : public Gtk::Widget {

	static int Orderlist_Colors[];

       	enum _Colormap {

		Col_BackGround,
		Col_ForeGround,
		Col_Cursor,
		Col_BeingPlayed,
		Col_Separator,
		Colormap_max_Colors
	};

	Gdk_Color colors[Colormap_max_Colors];
        Gdk_GC bgcol, fgcol, cursorcol, playcol, sepcol;
	void allocate_colormap ();

	int get_font_width();
	int get_font_height();
	void draw_single_mode();
	void draw_single_cursor();

	int column_offset, row_offset;

        bool im_focused; //dirty hack!

	Gdk_Font font;
        Interface_Font_Draw font_draw;
	Pattern_Editor *editor;
public:

	Gdk_Window window;
	void realize_impl();
	gint do_expose_event(GdkEventExpose* p0);

	void draw_impl(GdkRectangle* p0){

	      	if (editor==NULL) return;

		draw_single_mode();
	
	}
	

	void link_to_editor(Pattern_Editor *p_editor) { editor=p_editor; };
	gint button_press_event_impl(GdkEventButton* p0);
	gint focus_out_event_impl(GdkEventFocus* p0);

	OrderlistWidget();
	~OrderlistWidget();

};

#endif
