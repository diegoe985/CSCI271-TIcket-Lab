
//Diego Escalera
// MCSI-271
//11/18/2025
//Defining Structures & Working With GitHub

#include "Show.h"
void Show::setTitle(std::string newTitle) {
    title = newTitle;
}
std::string Show::getTitle() {
    return title;
}
void Show::setVenue(std::string newVenue) {
    venue = newVenue;
}

void Show::setShowTime(int newShowTime) {
    showTime = newShowTime;
}
std::string Show::getVenue() {
    return venue;
}
int Show::getShowTime() {
    return showTime;
}



// TODO: Implement the 6 methods (3 getters, 3 setters) for the Show struct.
//
// Remember to use the scope resolution operator (Show::) for each method.
//
// --- Accessors (Getters) ---
// (e.g., std::string Show::getTitle() { ... })
//
//
// --- Mutators (Setters) ---
// (e.g., void Show::setTitle(std::string newTitle) { ... })
//