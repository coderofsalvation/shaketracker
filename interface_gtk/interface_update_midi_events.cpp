/***************************************************************************
                          interface_update_midi_events.cpp  -  description
                             -------------------
    begin                : Sun Jul 28 2002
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
#include "interface.h"


void Interface::update_midi_input() {

	if (midi_client==NULL) return; //nothing to do


	char note,vel;
	bool off;

	while (midi_client->get_note(note,vel,off)) {

		if (off) {
		
			tracker.editor.set_midi_note_off_at_cursor(note,vel);
		} else {                             
			tracker.editor.set_midi_note_on_at_cursor(note,vel);
		}

		tracker.queue_draw();

	}
}