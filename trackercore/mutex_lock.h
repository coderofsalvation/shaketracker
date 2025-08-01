/***************************************************************************
                          mutex_lock.h  -  description
                             -------------------
    begin                : Sun Mar 18 2001
    copyright            : (C) 2001 by Juan Linietsky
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

#ifndef MUTEX_LOCK_H
#define MUTEX_LOCK_H

#include "typedefs.h"

/**
  *@author Juan Linietsky
  */
/******************************
 mutex_lock.h
 ------------------------

class to abstract mutex locking
********************************/


class Mutex_Lock {


public:

	static Mutex_Lock *default_type;
	static Mutex_Lock *create_mutex();

	virtual void grab()=0;
	virtual void release()=0;
        virtual Mutex_Lock* create_mutex_type()=0;

	Mutex_Lock();
	virtual ~Mutex_Lock();
};

#endif
