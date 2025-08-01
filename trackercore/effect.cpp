/***************************************************************************
                          effect.cpp  -  description
                             -------------------
    begin                : Sat Sep 22 2001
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
#include "effect.h"


void Effect::notify_command(Uint8 p_parameter) {

	parameter=p_parameter;

} //true if command should be sent
int Effect::notify_begin(Uint8 p_note,Uint8 p_volume,Uint8 p_old_note) {

	return PROCESS_NOTE|PROCESS_COMMAND;

} // true if captured the note

void Effect::set_track(int p_track) {

	track=p_track;

}

void Effect::set_column(int p_column) {

	column=p_column;

};
void Effect::process(int p_time_amount,int p_time_offset) {


}

void Effect::reset() {

}
void Effect::begin_notify(){

}
void Effect::stop_notify() {

}
void Effect::set_event_queue(Event_Queue *p_queue) {

	queue=p_queue;

}

void Effect::set_player_data(Player_Data *p_data) {

	data=p_data;

}

bool Effect::has_processing() {

	return processing;
};

Effect::Effect(){
        	
	processing=false;
	time_divisor=5000;
};

Effect::~Effect(){

};
const int Effect_Vibrato::sine_table[256]={

    0,3,6,9,13,16,19,22,25,28,31,34,37,40,43,46,49,52,55,58,60,63,66,68,
    71,74,76,79,81,84,86,88,91,93,95,97,99,101,103,105,106,108,110,111,
    113,114,116,117,118,119,121,122,122,123,124,125,126,126,127,127,127,
    128,128,128,128,128,128,128,127,127,127,126,126,125,124,123,122,122,
    121,119,118,117,116,114,113,111,110,108,106,105,103,101,99,97,95,93,
    91,88,86,84,81,79,76,74,71,68,66,63,60,58,55,52,49,46,43,40,37,34,31,
    28,25,22,19,16,13,9,6,3,0,-3,-6,-9,-13,-16,-19,-22,-25,-28,-31,-34,
    -37,-40,-43,-46,-49,-52,-55,-58,-60,-63,-66,-68,-71,-74,-76,-79,-81,
    -84,-86,-88,-91,-93,-95,-97,-99,-101,-103,-105,-106,-108,-110,-111,
    -113,-114,-116,-117,-118,-119,-121,-122,-122,-123,-124,-125,-126,
    -126,-127,-127,-127,-128,-128,-128,-128,-128,-128,-128,-127,-127,
    -127,-126,-126,-125,-124,-123,-122,-122,-121,-119,-118,-117,-116,
    -114,-113,-111,-110,-108,-106,-105,-103,-101,-99,-97,-95,-93,-91,
    -88,-86,-84,-81,-79,-76,-74,-71,-68,-66,-63,-60,-58,-55,-52,-49,
    -46,-43,-40,-37,-34,-31,-28,-25,-22,-19,-16,-13,-9,-6,-3
};
