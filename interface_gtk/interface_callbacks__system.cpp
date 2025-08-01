/***************************************************************************
                          interface_callbacks__system.cpp  -  description
                             -------------------
    begin                : Sun Nov 5 2000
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

void Interface::spinbutton_song_rpq_value_changed () {

	if (song_speed_and_info_updating_in_progress) return;
	
	song->speed.rpq=spinbutton_song_rpq->get_value_as_int();

}
void Interface::spinbutton_song_tempo_value_changed() {

	if (midiout_drivers_updating_in_progress) return;

	song->speed.tempo=spinbutton_song_tempo->get_value_as_int();
}



void Interface::clist_drivers_list_select_row(gint row,gint column,GdkEvent *event) {

	selected_midiout=row;

	update_midiout_drivers();

}

void Interface::button_system_font_change() {

        char def_font[13];
	def_font[12]=0;
	font_selection = new Gtk::FontSelection();
	font_selection->show();
	printf("choose font!\n");	
}

void Interface::checkbutton_drivers_disable_pressed() {

	if (midiout_drivers_updating_in_progress) return;

	if (checkbutton_drivers_disable->get_active()) {
	
		cout << "active" << endl;
		midiout->disable_device(selected_midiout);

	} else {

		cout << "inactive" << endl;
		if (midiout->enable_device(selected_midiout)) {

			checkbutton_drivers_disable->set_active(true);
		}

	}


	virtual_device_updating_in_progress=true;
	tracker.editor.validate_devices_midiout();	
	update_combobox_hardware_devices();
	virtual_device_updating_in_progress=false;
	

}


void Interface::spinbutton_system_preprocess_changed() {

//	player->set_preprocess_amount(spinbutton_system_preprocess->get_value_as_int());
	update_system_status_box();

}
