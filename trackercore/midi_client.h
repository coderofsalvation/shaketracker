/***************************************************************************
                          midi_client.h  -  description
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

#ifndef MIDI_CLIENT_H
#define MIDI_CLIENT_H


/**
  *@author red
  */

class Midi_Client {
public:

	virtual bool are_notes_pending() =0; //return true if notes are pending
	virtual bool get_note(char &p_note,char &p_velocity, bool &p_is_noteoff)=0; //return note stuff, but false if no note was retrieved
	
        virtual bool create_port() =0; //create port, return true on error
        virtual void close_port() =0;
	
	Midi_Client();
	~Midi_Client();
};

#endif
