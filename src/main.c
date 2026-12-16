
#include <stdio.h>
#include <stdlib.h>

#define NODE_COUNT 10
#define CONNECTION_RADIUS_SQUARED 9.0f

struct Node {
    int id;
    float x;
    float y;
    int connected;
};

struct Connection {
    int nodeA;
    int nodeB;
    float distance;
};

// Calculate squared distance between two nodes
float calculate_distance(struct Node a, struct Node b) {
    float dx = a.x - b.x;
    float dy = a.y - b.y;

    return dx * dx + dy * dy;
}

// Sort connections from shortest to longest
int compare_connections(const void *a, const void *b) {
    const struct Connection *c1 = a;
    const struct Connection *c2 = b;

    if (c1->distance < c2->distance) return -1;
    if (c1->distance > c2->distance) return 1;

    return 0;
}

int main() {

    printf("starting\n");

    // Store all 10 nodes in an array
    struct Node nodes[NODE_COUNT] = {
        {1, 0.30, 0.82, 0},
        {2, 2.41, 0.73, 0},
        {3, 0.91, 2.61, 0},
        {4, 1.76, 1.48, 0},
        {5, 0.18, 1.94, 0},
        {6, 1.32, 0.21, 0},
        {7, 0.63, 1.39, 0},
        {8, 2.67, 0.12, 0},
        {9, 0.88, 0.47, 0},
        {10, 1.20, 1.60, 0}
    };

    // Calculate maximum possible unique pairs
    int max_connections = NODE_COUNT * (NODE_COUNT - 1) / 2;

    // Allocate memory for all connection candidates
    struct Connection connections[max_connections];

    int connection_count = 0;

    // Display nodes
    for (int i = 0; i < NODE_COUNT; i++) {
        printf("Node %d | X: %.2f | Y: %.2f\n",
               nodes[i].id, nodes[i].x, nodes[i].y);
    }

    // Calculate distances between every unique pair
    for (int i = 0; i < NODE_COUNT; i++) {

        for (int j = i + 1; j < NODE_COUNT; j++) {

            connections[connection_count].nodeA = nodes[i].id;
            connections[connection_count].nodeB = nodes[j].id;

            connections[connection_count].distance =
                calculate_distance(nodes[i], nodes[j]);

            connection_count++;
        }
    }

    // Sort all connections by squared distance
    qsort(
        connections,
        connection_count,
        sizeof(struct Connection),
        compare_connections
    );

    printf("\n--- SORTED CONNECTIONS ---\n");

    // Display sorted distances and check connection radius
    for (int i = 0; i < connection_count; i++) {

        printf(
            "Node %d <-> Node %d | Squared distance: %.3f | ",
            connections[i].nodeA,
            connections[i].nodeB,
            connections[i].distance
        );

        if (connections[i].distance <= CONNECTION_RADIUS_SQUARED) {
            printf("IN RANGE\n");
        } else {
            printf("OUT OF RANGE\n");
        }
    }

    return 0;
}
