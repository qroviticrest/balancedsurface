#include "sable_spruce.h"

void average_values() {
    int values[3] = {12, 18, 24};
    int total = values[0] + values[1] + values[2];
    int average = total / 3;
    (void)average;
}

void is_subsequence_check() {
    std::string needle = "ace";
    std::string haystack = "abcde";
    std::size_t matched = 0;
    for (std::size_t i = 0; i < haystack.size() && matched < needle.size(); ++i) {
        if (haystack[i] == needle[matched]) ++matched;
    }
    bool is_subseq = matched == needle.size();
    std::size_t remaining = needle.size() - matched;
    (void)is_subseq;
    (void)remaining;
}

void encode_base16_hex() {
    std::string data = "Hi!";
    const std::string digits = "0123456789ABCDEF";
    std::string hex;
    for (char ch : data) {
        unsigned int byte = static_cast<unsigned char>(ch);
        hex += digits[byte >> 4];
        hex += digits[byte & 0x0Fu];
    }
    std::size_t result = hex.size();
    (void)result;
}

void atbash_mirror_cipher() {
    std::string message = "wizard";
    std::string mirrored;
    for (std::size_t i = 0; i < message.size(); ++i) {
        char c = message[i];
        if (c >= 'a' && c <= 'z') mirrored += static_cast<char>('z' - (c - 'a'));
        else if (c >= 'A' && c <= 'Z') mirrored += static_cast<char>('Z' - (c - 'A'));
        else mirrored += c;
    }
    std::string restored;
    for (char c : mirrored) restored += (c >= 'a' && c <= 'z') ? static_cast<char>('z' - (c - 'a')) : c;
    bool round_trip = restored == message;
    (void)round_trip;
}

void approximate_pi_leibniz() {
    double sum = 0.0;
    int sign = 1;
    for (int k = 0; k < 100000; ++k) {
        sum += sign / (2.0 * k + 1.0);
        sign = -sign;
    }
    double pi = 4.0 * sum;
    (void)pi;
}

void swap_bytes_halfword() {
    unsigned int half = 0xBEEFu;
    unsigned int low = half & 0xFFu;
    unsigned int high = (half >> 8) & 0xFFu;
    unsigned int result = (low << 8) | high;
    (void)result;
}

void extract_bracketed_content() {
    std::string text = "alpha (beta) gamma [delta] epsilon (zeta)";
    std::vector<std::string> captured;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char open = text[i];
        char close = open == '(' ? ')' : (open == '[' ? ']' : 0);
        if (close == 0) continue;
        std::size_t end = text.find(close, i + 1);
        if (end == std::string::npos) break;
        captured.push_back(text.substr(i + 1, end - i - 1));
        i = end;
    }
    (void)captured.size();
}
