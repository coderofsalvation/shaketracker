/***************************************************************************
                          mutex_lock_pthreads.cpp  -  description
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

#include "mutex_lock_pthreads.h"

#ifdef POSIX_ENABLED

Mutex_Lock_Pthreads::Mutex_Lock_Pthreads(){

	pthread_mutex_init(&internal_mutex,NULL);

}
Mutex_Lock_Pthreads::~Mutex_Lock_Pthreads(){

}
#endif