/***************************************************************************
                          song_load.cpp  -  description
                             -------------------
    begin                : Mon Feb 12 2001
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
#include "file_reader.h"

/*
void Song::load(const char *filename) {
	File_Reader loader;
	int amount_of_patterns,amount_of_tracks,amount_of_devices;
	int i,j,aux;
	Uint8 *pattern_compressed_ptr;
	int pattern_compressed_size;
	char tmp_header[10];
	tmp_header[9]=0;
	string aux_string;
	char aux_char;
	Uint16 tmp_word;
	Uint32 tmp_dword;

	if (loader.open(filename)) return;

	//header
	loader.get_byte_array((Uint8*)tmp_header,9);
	aux_string=tmp_header;

	if (aux_string!="SHKT-SONG") {

		loader.close();
		return;
	}


	cout << "Valid shaketracker file " <<endl;
	//rape existing stuff
	
	clear_all();

	//version - no version checking for now -
	loader.get_byte((Uint8)aux_char);
	loader.get_byte((Uint8)aux_char);
	loader.get_byte((Uint8)aux_char);

	//info

	info.name=loader.get_pascal_string();
	info.author=loader.get_pascal_string();

	loader.get_byte(speed.tempo);
	cout << "tempo: " << (int)speed.tempo << endl;
	loader.get_byte(speed.rows_per_quarter_note);
	cout << "rpq: " << (int)speed.rows_per_quarter_note << endl;
	//variables

//	amount_of_patterns=MAX_PATTERNS_PER_TRACK; // I'll make this dynamic in the future

	loader.get_word(tmp_word);
	amount_of_patterns=tmp_word;

	cout << "patterns: " << (int)amount_of_patterns << endl;

	// get hilite / row lengths

	for (i=0;i<amount_of_patterns;i++) {

		loader.get_word(tmp_word);
		variables->patterninfo[i].rowlength=tmp_word;
		loader.get_word(tmp_word);
		variables->patterninfo[i].hlminor=tmp_word;
		loader.get_word(tmp_word);
		variables->patterninfo[i].hlmajor=tmp_word;
	}
	
	// get orderlist
	
	loader.get_word(tmp_word);
	aux=tmp_word;

	cout << "orders: " << (int)aux << endl;
	if (aux>variables->get_max_order()) aux=variables->get_max_order();

	for (i=0;i<aux;i++) {

		int aux_order;

		loader.get_word(tmp_word);
		aux_order=tmp_word;
		variables->orderlist[i]=(int)aux_order-5; // -5.. just in case I add something.
	}
	
	// get tracks

	loader.get_word(tmp_word);
	amount_of_tracks=tmp_word;

	cout << "tracks: " << (int)amount_of_tracks << endl;

	for (i=0;i<amount_of_tracks;i++) {

		cout << "loading track " << i << endl;

		//instrument info of the track
		add_track(1); // let's create the track first

		track[i]->instrument.name=loader.get_pascal_string();

              	loader.get_byte((Uint8)track[i]->instrument.midi.device);
              	loader.get_byte((Uint8)track[i]->instrument.midi.bank);
              	loader.get_byte((Uint8)track[i]->instrument.midi.patch);
              	loader.get_byte((Uint8)track[i]->instrument.midi.channel);
              	loader.get_byte((Uint8)track[i]->instrument.midi.PBS);
              	loader.get_byte((Uint8)track[i]->instrument.midi.DBV);

              	loader.get_byte((Uint8)track[i]->instrument.def_volume);
              	loader.get_byte((Uint8)track[i]->instrument.glb_volume);

              	loader.get_byte((Uint8)track[i]->instrument.post_note_volume_action_type);
              	loader.get_byte((Uint8)track[i]->instrument.post_note_volume_action_controller);
              	loader.get_byte((Uint8)track[i]->instrument.volume_column_behavior);

              	loader.get_byte_array((Uint8*)track[i]->instrument.initial_controller_value,128);

              	loader.get_byte((Uint8)track[i]->instrument.force_linear_volume);
              	loader.get_byte_array((Uint8*)track[i]->instrument.linear_volume_forcing_table,128);

	  	loader.get_byte((Uint8)aux_char);
		track[i]->instrument.mute=(aux_char==1);
		
		//track width..
	  	loader.get_byte((Uint8)aux_char);
		//already has a column so..
		aux_char--;
		for (j=0;j<aux_char;j++) track[i]->add_column();
	
		// and now the patterns!
		for (j=0;j<amount_of_patterns;j++) {


		  	loader.get_dword(tmp_dword);
			pattern_compressed_size=tmp_dword;

			(void*)pattern_compressed_ptr=malloc(pattern_compressed_size);

			loader.get_byte_array(pattern_compressed_ptr,pattern_compressed_size);

			track[i]->pattern[j]->pattern_info_decompress(pattern_compressed_ptr);
			free(pattern_compressed_ptr);
		}		
	}
	
	// Virtual Devices

	loader.get_word(tmp_word);	
	amount_of_devices=tmp_word;

	cout << "devices: " << amount_of_devices << endl;

	for (i=0;i<amount_of_devices;i++) {

		user_devices.load_device_from_reader(&loader);
		loader.get_byte((Uint8)user_devices.get_device(i)->hardware_device_index);
	}
       	info.current_filename=filename;
	loader.close();

}

*/
