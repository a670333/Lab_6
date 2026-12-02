//Задача 1
//#include <iostream>
//#include <string>
//#include <regex>
//
//int main() {
//    std::string log = "[2023-10-27 10:00:00] INFO: Start\n"
//        "[2023-10-27 10:01:15] ERROR: DB connection failed\n"
//        "[2023-10-27 10:02:30] WARNING: Low memory\n"
//        "[2023-10-27 10:05:00] ERROR: Timeout";
//
//    std::regex pattern("\\[(.*?)\\]\\s+ERROR:\\s+(.*)");
//    std::smatch match;
//    std::string search_str = log;
//
//    while (std::regex_search(search_str, match, pattern)) {
//        std::cout << "Time: " << match[1] << " | Error: " << match[2] << "\n";
//        search_str = match.suffix().str();
//    }
//    return 0;
//}

//Задача 2
//#include <iostream>
//#include <string>
//#include <map>
//#include <vector>
//#include <sstream>
//#include <algorithm>
//#include <cctype>
//
//int main() {
//    std::string text = "This is a sample text. This text is for testing. Testing is good.";
//    std::map<std::string, int> freq;
//    std::stringstream ss(text);
//    std::string word;
//
//    while (ss >> word) {
//        std::string clean;
//        for (char c : word) {
//            if (std::isalpha(static_cast<unsigned char>(c)))
//                clean += std::tolower(static_cast<unsigned char>(c));
//        }
//        if (!clean.empty()) freq[clean]++;
//    }
//
//    std::vector<std::pair<std::string, int>> vec(freq.begin(), freq.end());
//    std::sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
//        return a.second > b.second;
//        });
//
//    for (size_t i = 0; i < std::min(vec.size(), (size_t)10); ++i) {
//        std::cout << vec[i].first << ": " << vec[i].second << "\n";
//    }
//    return 0;
//}

//Задача 3
//#include <iostream>
//#include <string>
//#include <cctype>
//
//std::string vigenereEncrypt(const std::string& text, const std::string& key) {
//    std::string result = "";
//    int key_index = 0;
//
//    for (char c : text) {
//        unsigned char uc = static_cast<unsigned char>(c);
//        if (std::isalpha(uc)) {
//            int shift = std::tolower(static_cast<unsigned char>(key[key_index % key.length()])) - 'a';
//            if (std::isupper(uc)) {
//                result += (uc - 'A' + shift) % 26 + 'A';
//            }
//            else {
//                result += (uc - 'a' + shift) % 26 + 'a';
//            }
//            key_index++;
//        }
//        else {
//            result += c;
//        }
//    }
//    return result;
//}
//
//int main() {
//    std::string message = "Hello World";
//    std::string key = "key";
//    std::cout << vigenereEncrypt(message, key) << "\n";
//    return 0;
//}

//Задача 4
//#include <iostream>
//#include <string>
//#include <stack>
//
//bool isValidJSON(const std::string& s) {
//    std::stack<char> st;
//    bool inQuotes = false;
//
//    for (size_t i = 0; i < s.length(); ++i) {
//        char c = s[i];
//        if (c == '"' && (i == 0 || s[i - 1] != '\\')) inQuotes = !inQuotes;
//
//        if (inQuotes) continue;
//
//        if (c == '{' || c == '[') {
//            st.push(c);
//        }
//        else if (c == '}' || c == ']') {
//            if (st.empty()) return false;
//            char top = st.top();
//            if ((c == '}' && top != '{') || (c == ']' && top != '[')) return false;
//            st.pop();
//        }
//    }
//    return st.empty() && !inQuotes;
//}
//
//int main() {
//    std::string json1 = "{\"name\": \"Ivan\", \"age\": 25}";
//    std::string json2 = "{\"name\": \"Ivan\", age: 25";
//
//    std::cout << json1 << " -> " << (isValidJSON(json1) ? "Valid" : "Invalid") << "\n";
//    std::cout << json2 << " -> " << (isValidJSON(json2) ? "Valid" : "Invalid") << "\n";
//    return 0;
//}

//Задача 5
//#include <iostream>
//#include <string>
//#include <algorithm>
//
//int main() {
//    std::string s = "hello world";
//    std::reverse(s.begin(), s.end());
//    std::cout << s << std::endl;
//    return 0;
//}

//Задача 6
//#include <iostream>
//#include <string>
//#include <sstream>
//#include <cctype>
//#include <windows.h>
//
//using namespace std;
//
//int main() {
//    SetConsoleCP(1251);
//    SetConsoleOutputCP(1251);
//
//    string text;
//    cout << "Введите текст: ";
//    getline(cin, text);
//
//    istringstream iss(text);
//    string word;
//    string longest_word = "";
//    int max_length = 0;
//
//    while (iss >> word) {
//        string clean_word = word;
//
//        while (!clean_word.empty() && ispunct(static_cast<unsigned char>(clean_word.back()))) {
//            clean_word.pop_back();
//        }
//
//        while (!clean_word.empty() && ispunct(static_cast<unsigned char>(clean_word.front()))) {
//            clean_word.erase(0, 1);
//        }
//
//        if (clean_word.length() > max_length) {
//            max_length = clean_word.length();
//            longest_word = clean_word;
//        }
//    }
//    if (longest_word.empty()) {
//        cout << "Текст не содержит слов." << endl;
//    }
//    else {
//        cout << "Самое длинное слово: " << longest_word << endl;
//        cout << "Его длина: " << max_length << " символов" << endl;
//    }
//    return 0;
//}