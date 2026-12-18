#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    

    return 0;
}






#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    // Calculate total foliage rows and max width
    int total_foliage_rows = (n + 11) / 2;
    int max_width = n + 10;

    // 1. Print the Foliage (Upper Triangle)
    for (int i = 1; i <= total_foliage_rows; i++) {
        int stars = 2 * i - 1;
        int spaces = (max_width - stars) / 2;

        // Print leading spaces
        for (int s = 0; s < spaces; s++) {
            printf(" ");
        }
        // Print stars
        for (int st = 0; st < stars; st++) {
            printf("*");
        }
        printf("\n");
    }

    // 2. Print the Trunk (Lower Rectangle)
    // Always 5 rows, width N, with a fixed indentation of 5 spaces
    for (int t = 0; t < 5; t++) {
        // Print 5 leading spaces
        for (int s = 0; s < 5; s++) {
            printf(" ");
        }
        // Print N stars
        for (int st = 0; st < n; st++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}