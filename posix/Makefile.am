## $Id: Makefile.am,v 1.5 2001/11/19 19:21:24 red Exp $ 

noinst_LIBRARIES = libposix_drv.a
CXXFLAGS = @CXXFLAGS@ -I../trackercore

## When you create a new .cpp or .h file, put them in this line, and voila'!:

libposix_drv_a_SOURCES = \
	midioutdevice_oss.h      mutex_lock_pthreads.h  timer_rtc.h \
	timer_sigalarm.h \
	midioutdevice_oss.cpp  mutex_lock_pthreads.cpp  timer_rtc.cpp \
	timer_sigalarm.cpp  \
	midioutdevice_alsa.h	midioutdevice_alsa.cpp \
	alsa_client.h	alsa_client.cpp
	