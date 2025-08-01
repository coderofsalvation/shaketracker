/***************************************************************************
                          file_operation.h  -  description
                             -------------------
    begin                : Tue Oct 2 2001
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

#ifndef FILE_OPERATION_H
#define FILE_OPERATION_H

#include "song.h"
#include "properties.h"
#include "editor.h"
/**
  *@author Juan Sebastian Linietsky
  */

class File_Operation {

	Song *song;
	Pattern_Editor *editor;
	string get_str_from_char(Uint8 p_val);
	Uint8 get_char_from_str(string p_str,int p_pos);
public:

	void save_song(string p_filename);
        void load_song(string p_filename);

	void set_song(Song *p_song) { song=p_song; };
	void set_editor(Pattern_Editor *p_editor) { editor=p_editor; };

	File_Operation();
	~File_Operation();
};

#endif
