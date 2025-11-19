#include <stdio.h>

int main() {
    int path[10][10], i, j, min, a[10][10], p, st = 1, ed, stp, edp, t[10], index, n;

    printf("\nEnter number of vertices: ");
    scanf("%d", &n);
    ed = n;

    printf("Enter the cost matrix:\n");
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter the number of possible paths: ");
    scanf("%d", &p);

    printf("Enter the possible paths (use 0 to mark end of each path):\n");
    for (i = 1; i <= p; i++) {
        for (j = 1; j <= n; j++) {
            scanf("%d", &path[i][j]);
        }
    }

    // Compute total cost for each path
    for (i = 1; i <= p; i++) {
        t[i] = 0;
        stp = st;
        for (j = 1; j < n; j++) {
            edp = path[i][j + 1];
            if (edp == 0) break; // stop if path ended
            t[i] += a[stp][edp];
            if (edp == ed)
                break;
            else
                stp = edp;
        }
    }

    // Find minimum cost path
    min = t[1];
    index = 1;
    for (i = 2; i <= p; i++) {
        if (t[i] < min) {
            min = t[i];
            index = i;
        }
    }

    printf("\nMinimum cost: %d\n", min);
    printf("Minimum cost path: ");
    for (i = 1; i <= n; i++) {
        if (path[index][i] == 0) break;
        printf("%d", path[index][i]);
        if (path[index][i + 1] != 0)
            printf(" -> ");
    }
    printf("\n");

    return 0;
}

