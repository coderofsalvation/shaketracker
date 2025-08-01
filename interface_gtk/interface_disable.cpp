/***************************************************************************
                          interface_disable.cpp  -  description
                             -------------------
    begin                : Tue Oct 31 2000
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

void Interface::track_properties_set_enabled(bool sensitive) {
   //enable or disable track properties

   //buttons

	button_track_moveup->set_sensitive(sensitive);
	button_track_movedown->set_sensitive(sensitive);
   //clists
	track_list->set_sensitive(sensitive);
	clist_track_patches->set_sensitive(sensitive);
   //entries
	combo_track_devices->set_sensitive(sensitive);
	combo_track_banks->set_sensitive(sensitive);
	entry_track_name->set_sensitive(sensitive);
   //spinbuttons	
	spinbutton_track_channel->set_sensitive(sensitive);
	spinbutton_track_def_volume->set_sensitive(sensitive);
	spinbutton_track_glb_volume->set_sensitive(sensitive);
	spinbutton_track_bender_sens->set_sensitive(sensitive);
	spinbutton_track_bender_def->set_sensitive(sensitive);
	spinbutton_track_volume_post_controller->set_sensitive(sensitive);
   //radiobuttons
	radiobutton_tracker_post_volume_nothing->set_sensitive(sensitive);
	radiobutton_tracker_post_volume_note_aftertouch->set_sensitive(sensitive);
	radiobutton_tracker_post_volume_channel_aftertouch->set_sensitive(sensitive);
	radiobutton_tracker_post_volume_controller->set_sensitive(sensitive);
	radiobutton_track_volume_behavior_normal->set_sensitive(sensitive);
	radiobutton_track_volume_behavior_tracker->set_sensitive(sensitive);
// toggles
	togglebutton_track_mute->set_sensitive(sensitive);
// controllers array

//	for(i=0;i<128;i++) controller_line[i].controller_spinbutton->set_sensitive(sensitive);

}


void Interface::virtual_devices_bank_properties_set_enabled(bool sensitive) {

	clist_aviable_banks->set_sensitive(sensitive);
	clist_bank_patchnames->set_sensitive(sensitive);
	entry_bank_name->set_sensitive(sensitive);
	entry_bank_patchname->set_sensitive(sensitive);
	spinbutton_bank_lsb->set_sensitive(sensitive);
	spinbutton_bank_msb->set_sensitive(sensitive);
	radio_bsm_option1->set_sensitive(sensitive);
	radio_bsm_option2->set_sensitive(sensitive);
	radio_bsm_option3->set_sensitive(sensitive);
}

void Interface::virtual_devices_enabled(bool sensitive) {

   button_bank_add->set_sensitive(sensitive);
   button_bank_delete->set_sensitive(sensitive);
   clist_virtual_devices->set_sensitive(sensitive);
   clist_bank_controller_names->set_sensitive(sensitive);
   entry_virtual_device_name->set_sensitive(sensitive);
   entry_controller_name->set_sensitive(sensitive);

}

void Interface::player_active_dangerous_devices_enabled(bool sensitive) {

        button_track_moveup->set_sensitive(sensitive);
        button_track_movedown->set_sensitive(sensitive);
        button_track_remove->set_sensitive(sensitive);
        button_track_new->set_sensitive(sensitive);
}

