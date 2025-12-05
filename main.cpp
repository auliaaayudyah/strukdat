//
//  main.cpp
//  JURNAL1
//
//  Created by liaayudy on 05/11/25.
//

#include <iostream>
using namespace std;

int main() {
    int x;
    int positif = 0, negatif = 0;

    while (true) {
        cin >> x;
        if (x == 0) break;
        if (x > 0) positif++;
        else negatif++;
    }

    cout << negatif << " " << positif << " ";
    
    if (negatif > positif) cout << "negatif";
    else if (positif > negatif) cout << "positif";
    else cout << "imbang";

    return 0;
}
