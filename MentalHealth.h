#ifndef MENTALHEALTH_H
#define MENTALHEALTH_H

#include <iostream>
#include <string>
using namespace std;

// Node structure for Mental Wellness Journal
struct WellnessNode
{
    int entryID;
    string mood;
    string note;

    WellnessNode* left;
    WellnessNode* right;

    WellnessNode(int id, string userMood, string userNote)
    {
        entryID = id;
        mood = userMood;
        note = userNote;

        left = nullptr;
        right = nullptr;
    }
};

// Doubly Linked List Class
class MentalHealth
{
private:
    WellnessNode* head;
    WellnessNode* tail;
    WellnessNode* current;

public:

    // Constructor
    MentalHealth();

    // Insert a journal entry at the end
    void InsertRight(WellnessNode* node);

    // Move to next journal entry
    void Next();

    // Move to previous journal entry
    void Previous();

    // Display current entry
    void DisplayCurrent();

    // Insert entry after current
    void InsertAfterCurrent(WellnessNode* node);

    // Remove current entry
    WellnessNode* RemoveCurrent();

    // Display entries from first to last
    void DisplayForward();

    // Display entries from last to first
    void DisplayBackward();

    // Destructor
    ~MentalHealth();
};

#endif
