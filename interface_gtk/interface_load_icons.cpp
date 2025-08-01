#include "interface.h"
#include "../icons/shake_48x48.xpm"
#include "../icons/shake_16x16.xpm"
#include "gdk/gdkx.h"

void Interface::load_icons() {

	GdkAtom icon_atom;
	glong data[2];

	icon = gdk_pixmap_create_from_xpm_d (GDK_ROOT_PARENT(), &icon_mask, NULL, shake_48x48_xpm);
	icon_small = gdk_pixmap_create_from_xpm_d (GDK_ROOT_PARENT(), &icon_small_mask, NULL, shake_16x16_xpm);

	data[0] = GDK_WINDOW_XWINDOW (icon_small);
        data[1] = GDK_WINDOW_XWINDOW (icon_small_mask);
        icon_atom = gdk_atom_intern ("KWM_WIN_ICON", FALSE);
        gdk_property_change (GTK_WIDGET(gtkobj())->window, icon_atom, icon_atom, 32, GDK_PROP_MODE_REPLACE, (guchar *) data, 2);

        gdk_window_set_icon (GTK_WIDGET(gtkobj())->window, NULL, icon, icon_mask);
        gdk_window_set_icon_name(GTK_WIDGET(gtkobj())->window,"ShakeTracker");


}