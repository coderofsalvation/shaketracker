/***************************************************************************
                          song_save.cpp  -  description
                             -------------------
    begin                : Sun Feb 11 2001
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


#include "song.h"
#include "file_writer.h"
/*
void Song::save_current() {

	if (info.current_filename!="") save(info.current_filename.c_str());
}

void Song::save(const char *filename) {

	File_Writer writer;
	int amount_of_patterns;
	int i,j,aux;
	Uint8 *pattern_compressed_ptr;
	int pattern_compressed_size;

	if (writer.open(filename)) return;

	//header
	writer.store_byte_array((Uint8*)"SHKT-SONG",9);

	//version
	writer.store_byte(version_major);
	writer.store_byte(version_minor);
	writer.store_byte(version_revision);
	
	//info

	writer.store_pascal_string(info.name.c_str());
	writer.store_pascal_string(info.author.c_str());

	writer.store_byte(speed.tempo);
	writer.store_byte(speed.rows_per_quarter_note);

	//variables

	amount_of_patterns=MAX_PATTERNS_PER_TRACK; // I'll make this dynamic in the future

	writer.store_word((Uint16)amount_of_patterns);

	// store hilite / row lengths

	for (i=0;i<amount_of_patterns;i++) {

              	writer.store_word((Uint16)variables->patterninfo[i].rowlength);
              	writer.store_word((Uint16)variables->patterninfo[i].hlminor);
              	writer.store_word((Uint16)variables->patterninfo[i].hlmajor);
	}
	
	// store orderlist
	
	writer.store_word((Uint16)variables->get_max_order());

	for (i=0;i<variables->get_max_order();i++) {

		aux=variables->orderlist[i]+5; // +5.. just in case I add something.
              	writer.store_word((Uint16)aux);
	}
	
	// store tracks

	writer.store_word((Uint16)tracks_used);

	for (i=0;i<tracks_used;i++) {

		//instrument info of the track
		writer.store_pascal_string(track[i]->instrument.name.c_str());

              	writer.store_byte((Uint8)track[i]->instrument.midi.device);
              	writer.store_byte((Uint8)track[i]->instrument.midi.bank);
              	writer.store_byte((Uint8)track[i]->instrument.midi.patch);
              	writer.store_byte((Uint8)track[i]->instrument.midi.channel);
              	writer.store_byte((Uint8)track[i]->instrument.midi.PBS);
              	writer.store_byte((Uint8)track[i]->instrument.midi.DBV);

              	writer.store_byte((Uint8)track[i]->instrument.def_volume);
              	writer.store_byte((Uint8)track[i]->instrument.glb_volume);

              	writer.store_byte((Uint8)track[i]->instrument.post_note_volume_action_type);
              	writer.store_byte((Uint8)track[i]->instrument.post_note_volume_action_controller);
              	writer.store_byte((Uint8)track[i]->instrument.volume_column_behavior);

              	writer.store_byte_array((Uint8*)track[i]->instrument.initial_controller_value,128);

              	writer.store_byte((Uint8)track[i]->instrument.force_linear_volume);
              	writer.store_byte_array((Uint8*)track[i]->instrument.linear_volume_forcing_table,128);

	  	writer.store_byte((Uint8)(track[i]->instrument.mute?1:0));

	  	writer.store_byte((Uint8)track[i]->width());
	
		// and now the patterns!

		for (j=0;j<amount_of_patterns;j++) {

	
			pattern_compressed_size=track[i]->pattern[j]->pattern_info_compress(&pattern_compressed_ptr,false);
		  	writer.store_dword((Uint32)pattern_compressed_size);
			writer.store_byte_array(pattern_compressed_ptr,pattern_compressed_size);
			free(pattern_compressed_ptr);
		}		
	}
	
	// Virtual Devices

	writer.store_word((Uint16)user_devices.get_device_count());	

	for (i=0;i<user_devices.get_device_count();i++) {

		user_devices.save_device_to_writer(i,&writer);
		writer.store_byte((Uint8)user_devices.get_device(i)->hardware_device_index);
	}

	info.current_filename=filename;
	writer.close();
}
  */