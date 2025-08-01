/***************************************************************************
                          interface_callbacks_pattern.cpp  -  description
                             -------------------
    begin                : Sun Dec 24 2000
    copyright            : (C) 2000 by Juan Sebastian Linietsky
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

gint Interface::pattern_mouse_down_event(GdkEventButton *event) {


        popup_pattern_utils.pattern_menu.popup(event->button,event->time);

	return true;
}


void Interface::pattern_popup_copy() {

	tracker.editor.selection_copy();

}
void Interface::pattern_popup_paste() {

	tracker.editor.selection_paste_insert();

}

void Interface::pattern_popup_cut() {

	tracker.editor.selection_copy();
	tracker.editor.selection_zap();

}

void Interface::pattern_popup_zap() {

	tracker.editor.selection_zap();
}
