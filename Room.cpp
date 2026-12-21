#include "Room.h"
#include "ClothingItem.h"
#include "Door.h"

Room::Room() : Location("Room", "assets/room.png") {
    addObject(new ClothingItem("Hat", 2.7f, 7.7f));
    addObject(new ClothingItem("Gloves", 12.2f, 7.1f));
    addObject(new Door("DoorToHall", 9.35f, 4.9f, 1.7f, 5.0f, 1, 3.5f));
}