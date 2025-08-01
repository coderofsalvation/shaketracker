/***************************************************************************
                          interface_font_draw.cpp  -  description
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

#include "interface_font_draw.h"

void Interface_Font_Draw::do_string(Gdk_GC *p_color,int p_x,int p_y,string p_string) {


	window->draw_string(*font,*p_color,p_x,p_y,p_string);
/*	unsigned int i;

	for (i=0;i<p_string.length();i++) {

		window->draw_string(*font,*p_color,p_x+(i*width),p_y,p_string.substr(i,1));
	}
*/
}

int Interface_Font_Draw::get_width() {

	return width;
}

void Interface_Font_Draw::set_font(Gdk_Font *p_font) {
        int max=0;
	char i;
	font=p_font;

	for (i='A';i<='Z';i++) {

		char aux_str[2]={'0',0};
		aux_str[0]=i;
		if (font->string_width(aux_str)>max) max=font->string_width(aux_str);
	}
	
	width=max;
	
}

void Interface_Font_Draw::set_window(Gdk_Drawable *p_window) {

	window=p_window;
}

Interface_Font_Draw::Interface_Font_Draw(){
}
Interface_Font_Draw::~Interface_Font_Draw(){
}
