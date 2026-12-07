#ifndef CONSOLE_UI_H
#define CONSOLE_UI_H

#include "ItemManager.h"

#include <cstddef>
#include <stdexcept>
#include <string>
#include <vector>

// Thrown when input ends (Ctrl+Z / Ctrl+D / piped input finished) so the program exits cleanly.
class InputClosed : public std::runtime_error {
public:
    InputClosed() : std::runtime_error("input closed") {}
};

// Menu, prompts and printing only. All rules are enforced by ItemManager.
class ConsoleUI {
private:
    ItemManager& manager;

    static std::string readLine(const std::string& prompt);
    static std::string readText(const std::string& prompt, std::size_t maxLength, bool allowEmpty = false);
    static std::string readDate(const std::string& prompt, const std::string& currentIso = "");
    static int readInt(const std::string& prompt, int minimum, int maximum);
    static bool confirm(const std::string& prompt);

    void showMenu() const;
    void reportItem(ItemType type);
    void browse();
    void searchItems();
    void viewItem();
    void showMatchesForItem();
    void showAllMatches();
    void claimItem();
    void closeReport();
    void editReport();
    void showStatistics() const;
    void exportData();

    void showPaged(const std::vector<const Item*>& results, const std::string& title) const;
    void printMatches(const std::vector<MatchResult>& matches) const;
    SearchFilter chooseFilter() const;

public:
    explicit ConsoleUI(ItemManager& itemManager);
    void run();
};

#endif
