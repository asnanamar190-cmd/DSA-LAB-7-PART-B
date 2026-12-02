#include "MentalHealth.h"

// Constructor
MentalHealth::MentalHealth()
{
    head = nullptr;
    tail = nullptr;
    current = nullptr;
}

// Insert a journal entry at the end
void MentalHealth::InsertRight(WellnessNode* node)
{
    if (node == nullptr)
        return;

    node->left = tail;
    node->right = nullptr;

    if (tail != nullptr)
    {
        tail->right = node;
    }
    else
    {
        head = node;
    }

    tail = node;

    if (current == nullptr)
    {
        current = node;
    }

    cout << "Journal entry added successfully!\n";
}

// Move to next entry
void MentalHealth::Next()
{
    if (current != nullptr && current->right != nullptr)
    {
        current = current->right;
        cout << "Moved to next entry.\n";
    }
    else
    {
        cout << "No next journal entry available.\n";
    }
}

// Move to previous entry
void MentalHealth::Previous()
{
    if (current != nullptr && current->left != nullptr)
    {
        current = current->left;
        cout << "Moved to previous entry.\n";
    }
    else
    {
        cout << "No previous journal entry available.\n";
    }
}

// Display current entry
void MentalHealth::DisplayCurrent()
{
    if (current == nullptr)
    {
        cout << "Journal is empty.\n";
        return;
    }

    cout << "\n----- Current Journal Entry -----\n";
    cout << "Entry ID: " << current->entryID << endl;
    cout << "Mood: " << current->mood << endl;
    cout << "Note: " << current->note << endl;
}

// Insert entry after current
void MentalHealth::InsertAfterCurrent(WellnessNode* node)
{
    if (node == nullptr)
        return;

    if (current == nullptr)
    {
        InsertRight(node);
        return;
    }

    node->left = current;
    node->right = current->right;

    if (current->right != nullptr)
    {
        current->right->left = node;
    }
    else
    {
        tail = node;
    }

    current->right = node;

    cout << "New journal entry inserted after current entry!\n";
}

// Remove current entry
WellnessNode* MentalHealth::RemoveCurrent()
{
    if (current == nullptr)
    {
        cout << "No entry available to remove.\n";
        return nullptr;
    }

    WellnessNode* removed = current;

    WellnessNode* previous = current->left;
    WellnessNode* next = current->right;

    // Connect previous and next nodes
    if (previous != nullptr)
    {
        previous->right = next;
    }
    else
    {
        head = next;
    }

    if (next != nullptr)
    {
        next->left = previous;
    }
    else
    {
        tail = previous;
    }

    // Move current to next entry, otherwise previous
    current = (next != nullptr) ? next : previous;

    // Disconnect removed node
    removed->left = nullptr;
    removed->right = nullptr;

    cout << "Journal entry removed successfully!\n";

    return removed;
}

// Display entries from first to last
void MentalHealth::DisplayForward()
{
    if (head == nullptr)
    {
        cout << "\nJournal is empty.\n";
        return;
    }

    cout << "\n===== Journal (Oldest to Newest) =====\n";

    WellnessNode* node = head;

    while (node != nullptr)
    {
        cout << "\nEntry ID: " << node->entryID;
        cout << "\nMood: " << node->mood;
        cout << "\nNote: " << node->note;

        if (node == current)
        {
            cout << "\n[CURRENT ENTRY]";
        }

        cout << "\n--------------------------\n";

        node = node->right;
    }
}

// Display entries from last to first
void MentalHealth::DisplayBackward()
{
    if (tail == nullptr)
    {
        cout << "\nJournal is empty.\n";
        return;
    }

    cout << "\n===== Journal (Newest to Oldest) =====\n";

    WellnessNode* node = tail;

    while (node != nullptr)
    {
        cout << "\nEntry ID: " << node->entryID;
        cout << "\nMood: " << node->mood;
        cout << "\nNote: " << node->note;

        if (node == current)
        {
            cout << "\n[CURRENT ENTRY]";
        }

        cout << "\n--------------------------\n";

        node = node->left;
    }
}

// Destructor
MentalHealth::~MentalHealth()
{
    WellnessNode* node = head;

    while (node != nullptr)
    {
        WellnessNode* next = node->right;

        delete node;

        node = next;
    }

    head = nullptr;
    tail = nullptr;
    current = nullptr;
}
