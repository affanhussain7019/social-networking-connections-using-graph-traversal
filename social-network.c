#include <stdio.h>

int graph[10][10], visited[10];
int n;

void BFS(int start) {
    int queue[10], front = 0, rear = 0;

    for (int i = 0; i < n; i++)
        visited[i] = 0;

    queue[rear++] = start;
    visited[start] = 1;

    printf("BFS: ");

    while (front < rear) {
        int v = queue[front++];
        printf("%d ", v);

        for (int i = 0; i < n; i++) {
            if (graph[v][i] && !visited[i]) {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
}

void DFS(int v) {
    visited[v] = 1;
    printf("%d ", v);

    for (int i = 0; i < n; i++) {
        if (graph[v][i] && !visited[i])
            DFS(i);
    }
}

int main() {
    int choice, a, b, start;

    printf("Enter number of users: ");
    scanf("%d", &n);

    while (1) {
        printf("\n1.Add Connection");
        printf("\n2.BFS");
        printf("\n3.DFS");
        printf("\n4.Display Graph");
        printf("\n5.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter two users: ");
            scanf("%d%d", &a, &b);

            if (a >= 0 && a < n && b >= 0 && b < n) {
                graph[a][b] = 1;
                graph[b][a] = 1;
                printf("Connection added!\n");
            } else {
                printf("Invalid users!\n");
            }
            break;

        case 2:
            printf("Enter starting user: ");
            scanf("%d", &start);

            if (start < 0 || start >= n) {
                printf("Invalid user!\n");
                break;
            }

            BFS(start);
            printf("\n");
            break;

        case 3:
            printf("Enter starting user: ");
            scanf("%d", &start);

            if (start < 0 || start >= n) {
                printf("Invalid user!\n");
                break;
            }

            for (int i = 0; i < n; i++)
                visited[i] = 0;

            printf("DFS: ");
            DFS(start);
            printf("\n");
            break;

        case 4:
            for (int i = 0; i < n; i++) {
                printf("%d: ", i);

                for (int j = 0; j < n; j++)
                    if (graph[i][j])
                        printf("%d ", j);

                printf("\n");
            }
            break;

        case 5:
            return 0;

        default:
            printf("Invalid choice!\n");
        }
    }
}