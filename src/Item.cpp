/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#include "Item.h"

Item::Item(int id, std::string name, std::string description) : MasterItem(id, name, description) {
}

Item::~Item() {
}

void Item::useItem() {
}
