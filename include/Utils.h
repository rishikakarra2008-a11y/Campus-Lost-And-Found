#ifndef UTILS_H
#define UTILS_H

#include <cstddef>
#include <string>
#include <vector>


namespace Utils {

extern const int INVALID_DAY;

std::string trim(const std::string& text);
std::string toString(int value);          
std::string toLower(const std::string& text);


std::string sanitizeInput(const std::string& text);


std::vector<std::string> tokenize(const std::string& text);


std::string escapeField(const std::string& text);
std::string unescapeField(const std::string& text);
std::vector<std::string> split(const std::string& line, char delimiter);


bool parseDate(const std::string& input, std::string& isoDate);
int dayNumber(const std::string& date);   
std::string today();                      
std::string nowTimestamp();               
bool isFutureDate(const std::string& isoDate);

bool parseInt(const std::string& text, int& value); 


int editDistance(const std::string& a, const std::string& b, int maxDistance);

} 

#endif
