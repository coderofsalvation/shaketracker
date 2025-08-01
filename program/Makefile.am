## $Id: Makefile.am,v 1.17 2001/12/07 02:25:48 niclam Exp $ 
##
## Tests 

CXXFLAGS = @CXXFLAGS@ $(SIGC_CFLAGS) -I../trackercore -I../posix -I../win32 -I../interface_gtk

bin_PROGRAMS = shaketracker

shaketracker_SOURCES = shaketracker.cpp

shaketracker_LDADD =  $(GTKMM_LIBS) $(top_srcdir)/posix/libposix_drv.a $(top_srcdir)/win32/libwin32_drv.a $(top_srcdir)/interface_gtk/libinterface_gtk.a $(top_srcdir)/trackercore/libcore.a -lasound

