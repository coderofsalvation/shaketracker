/***************************************************************************
                          interface_value.h  -  description
                             -------------------
    begin                : Tue Sep 25 2001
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
#include <gtk--/box.h>
#include <gtk--/label.h>
#include <gtk--/spinbutton.h>
#include <gtk--/adjustment.h>
#include <gtk--/button.h>
#include <sigc++/signal_system.h>

#include "int_value.h"

class Initial_Value_Line : public Gtk::HBox {

	Initial_Value_Line() {};
	Int_Value *value;
        Gtk::SpinButton *value_spinbutton;
       	Gtk::Adjustment *value_spinbutton_adj;

	void value_has_changed();	
        Gtk::Label *label_value_name;

     	public:

        Gtk::Button *button_value_delete;

	Initial_Value_Line(string p_label_name,Int_Value *p_value);
	~Initial_Value_Line();
	
};
