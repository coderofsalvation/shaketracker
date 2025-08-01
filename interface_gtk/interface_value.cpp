/***************************************************************************
                          interface_value.cpp  -  description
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
#include "interface_value.h"

Initial_Value_Line::Initial_Value_Line(string p_label_name,Int_Value *p_value) : HBox(false,0) {

        value=p_value;

       	value_spinbutton_adj=new Gtk::Adjustment(p_value->get(), -1, 127, 1, 10, 10);
                                   /*** ---- */
       	value_spinbutton=new Gtk::SpinButton(*value_spinbutton_adj, 1, 0);		
       	value_spinbutton->set_usize(59, -1);
       	value_spinbutton->set_editable(true);
       	value_spinbutton->show();

       	value_spinbutton_adj->value_changed.connect(slot(this,&Initial_Value_Line::value_has_changed));

       	label_value_name = new Gtk::Label(p_label_name);	
       	label_value_name->set_alignment(0.5, 0.5);
	label_value_name->set_padding(0, 0);
       	label_value_name->show();

       	button_value_delete=new Gtk::Button("Remove");
       	button_value_delete->show();

	pack_start(*label_value_name, false, false, 0);
	pack_end(*button_value_delete, false, false, 15);
	pack_end(*value_spinbutton, false, false, 15);


	show();		

}
void Initial_Value_Line::value_has_changed() {

	value->set(value_spinbutton->get_value_as_int());
}
Initial_Value_Line::~Initial_Value_Line() {

	delete value_spinbutton;
	delete value_spinbutton_adj;
	delete label_value_name;
	delete button_value_delete;
}