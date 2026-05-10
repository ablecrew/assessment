#include <vector>
#include <string>
#include <algorithm>

using namespace std;

vector<string> topArticles(int limit) {
    vector<pair<int, string>> articles;

    //Core Logic
    sort(articles.begin(), articles.end(), [](const auto &a, const auto &b) {
        if (a.first == b.first)
            return a.second > b.second;     //name descending
        return a.first > b.first;          //comments descending
    });

    vector<string> result;

    for (int i = 0; i < min(limit, (int)articles.size()); i++) {
        result.push_back(articles[i].second);
    }

    return result;
}