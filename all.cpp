#include <bits/stdc++.h>
using namespace std;

// Convert a number string in any base (up to 36) to decimal integer
long long convertToDecimal(const string &val, int base) {
    long long result = 0;
    for (char c : val) {
        int digit;
        if (isdigit(c)) digit = c - '0';
        else digit = toupper(c) - 'A' + 10; // handle A-Z
        result = result * base + digit;
    }
    return result;
}

// Build polynomial from chosen roots
vector<long long> buildPolynomial(const vector<long long>& roots, int k) {
    vector<long long> coeffs = {1}; // start with P(x) = 1
    for (int i = 0; i < k; i++) {
        long long r = roots[i];
        vector<long long> newCoeffs(coeffs.size() + 1, 0);
        for (size_t j = 0; j < coeffs.size(); j++) {
            newCoeffs[j]     -= coeffs[j] * r; // constant part
            newCoeffs[j + 1] += coeffs[j];     // x part
        }
        coeffs = newCoeffs;
    }
    return coeffs;
}

int main() {
    // ========= TEST CASE 1 =========
    {
        int n = 4, k = 3;
        map<int, pair<int,string>> roots = {
            {1, {10, "4"}},
            {2, {2, "111"}},
            {3, {10, "12"}},
            {6, {4, "213"}}
        };

        vector<long long> rootVals;
        for (auto &kv : roots) {
            rootVals.push_back(convertToDecimal(kv.second.second, kv.second.first));
        }

        vector<long long> coeffs = buildPolynomial(rootVals, k);

        cout << "==== Test Case 1 ====\n";
        cout << "Chosen roots: ";
        for (int i = 0; i < k; i++) cout << rootVals[i] << " ";
        cout << "\nPolynomial coefficients (highest degree first):\n";
        for (int i = coeffs.size() - 1; i >= 0; i--) {
            cout << coeffs[i] << (i == 0 ? "\n" : " ");
        }
        cout << "\n";
    }

    // ========= TEST CASE 2 =========
    {
        int n = 10, k = 7;
        map<int, pair<int,string>> roots = {
            {1, {6,  "13444211440455345511"}},
            {2, {15, "aed7015a346d635"}},
            {3, {15, "6aeeb69631c227c"}},
            {4, {16, "e1b5e05623d881f"}},
            {5, {8,  "316034514573652620673"}},
            {6, {3,  "2122212201122002221120200210011020220200"}},
            {7, {3,  "20120221122211000100210021102001201112121"}},
            {8, {6,  "20220554335330240002224253"}},
            {9, {12, "45153788322a1255483"}},
            {10,{7,  "1101613130313526312514143"}}
        };

        vector<long long> rootVals;
        for (auto &kv : roots) {
            rootVals.push_back(convertToDecimal(kv.second.second, kv.second.first));
        }

        vector<long long> coeffs = buildPolynomial(rootVals, k);

        cout << "==== Test Case 2 ====\n";
        cout << "Chosen roots: ";
        for (int i = 0; i < k; i++) cout << rootVals[i] << " ";
        cout << "\nPolynomial coefficients (highest degree first):\n";
        for (int i = coeffs.size() - 1; i >= 0; i--) {
            cout << coeffs[i] << (i == 0 ? "\n" : " ");
        }
        cout << "\n";
    }

    return 0;
}
