/***************************************************************************
                          midi_file_export.h  -  description
                             -------------------
    begin                : Tue Jan 1 2002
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

#ifndef MIDI_FILE_EXPORT_H
#define MIDI_FILE_EXPORT_H


#include "midiout_midifile_device.h"
#include "midioutdevicemanager.h"
#include "player.h"

/**
  *@author red
  */

class Midi_File_Export {

	Player player;
	MidiOut_MidiFile_Device mididevice;
        MidiOutDeviceManager midiout;

public:

	void export_midi(Song *p_song,string p_filename);


	Midi_File_Export();
	~Midi_File_Export();
};

#endif
