/***************************************************************************
                          player_data.cpp  -  description
                             -------------------
    begin                : Sun Sep 16 2001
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

#include "player_data.h"

int Player_Data::get_pitch_from_note(char p_note_diff,int p_bender_sens) {

        int desired_note;

	int bend_note_value;
	printf("bender sens = %i\n",p_bender_sens);
	if (p_bender_sens==0) return 0x2000;

        desired_note=p_note_diff;

        bend_note_value=0x2000/p_bender_sens;

        desired_note=0x2000+(desired_note*bend_note_value);

        if (desired_note>0x3FFF) desired_note=0x3FFF;
        if (desired_note<0) desired_note=0;

        return desired_note;

}

Player_Data::Player_Data(){
}
Player_Data::~Player_Data(){
}
