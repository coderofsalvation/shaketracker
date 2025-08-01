/***************************************************************************
                          int_value.h  -  description
                             -------------------
    begin                : Mon Sep 17 2001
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

#ifndef INT_VALUE_H
#define INT_VALUE_H


/**
  *@author Juan Sebastian Linietsky
  */

class Int_Value {

	int value;
	int max,min;
	Int_Value();
public:
	
	void set(int p_value) {

		if ((p_value>max) || (p_value<min)) return;
		value=p_value;
	}
	int get() {

		return value;
	}
	
	Int_Value(int p_min,int p_max){

		value=0;
		min=p_min;
		max=p_max;
	};

	bool operator= (int rvalue) {

		set(rvalue);		

		return value!=0;
	};
	
	bool operator== (int rvalue) {

		return value==rvalue;
	}

	void operator++ () {

		set(get()+1);
	}

	void operator-- () {

		set(get()-1);
	}

	~Int_Value();
};

#endif
