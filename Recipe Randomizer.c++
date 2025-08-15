#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    vector<string> recipes = {
        "Pasta with tomato sauce",
        "Grilled chicken salad",
        "Vegetable stir fry",
        "Beef tacos",
        "Mushroom soup"
    };

    srand(time(0));
    int index = rand() % recipes.size();
    cout << "Today's random recipe: " << recipes[index] << endl;
}
