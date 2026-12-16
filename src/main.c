#include <stdio.h>

struct Node {
    int id;
    float x;
    float y;
    int connected;
};

struct Node2 {
    int id;
    float x;
    float y;
    int connected;
};

struct Node3 {
    int id;
    float x;
    float y;
    int connected;
};



struct Node4 {
    int id;
    float x;
    float y;
    int connected;
};

struct Node5 {
    int id;
    float x;
    float y;
    int connected;
};

struct Node6 {
    int id;
    float x;
    float y;
    int connected;
};

struct Node7 {
    int id;
    float x;
    float y;
    int connected;
};

struct Node8 {
    int id;
    float x;
    float y;
    int connected;
};

struct Node9 {
    int id;
    float x;
    float y;
    int connected;
};

struct Node10 {
    int id;
    float x;
    float y;
    int connected;
};

int main() {
    printf("starting\n");


    struct Node node1;
    struct Node2 node2;
    struct Node3 node3;
    struct Node4 node4;
    struct Node5 node5;
    struct Node6 node6;
    struct Node7 node7;
    struct Node8 node8;
    struct Node9 node9;
    struct Node10 node10;

    node1.x = 0.3;
    node1.y = 0.82;

    node2.x = 2.41;
    node2.y = 0.73;

    node3.x = 0.91;
    node3.y = 2.61;

    node4.x = 1.76;
    node4.y = 1.48;

    node5.x = 0.18;
    node5.y = 1.94;

    node6.x = 1.32;
    node6.y = 0.21;

    node7.x = 0.63;
    node7.y = 1.39;

    node8.x = 2.67;
    node8.y = 0.12;

    node9.x = 0.88;
    node9.y = 0.47;

    node10.x = 1.20;
    node10.y = 1.60;

    printf("X: %.2f\n", node1.x);
    printf("Y: %.2f\n", node1.y);

    printf("X: %.2f\n", node2.x);
    printf("Y: %.2f\n", node2.y);

    printf("X: %.2f\n", node3.x);
    printf("Y: %.2f\n", node3.y);

    printf("X: %.2f\n", node4.x);
    printf("Y: %.2f\n", node4.y);

    printf("X: %.2f\n", node5.x);
    printf("Y: %.2f\n", node5.y);

    printf("X: %.2f\n", node6.x);
    printf("Y: %.2f\n", node6.y);

    printf("X: %.2f\n", node7.x);
    printf("Y: %.2f\n", node7.y);

    printf("X: %.2f\n", node8.x);
    printf("Y: %.2f\n", node8.y);

    printf("X: %.2f\n", node9.x);
    printf("Y: %.2f\n", node9.y);

    printf("X: %.2f\n", node10.x);
    printf("Y: %.2f\n", node10.y);


    //for (int i = 0; i < 10; i++) {
    //
    // };
        float distance = (node1.x - node2.x) * (node1.x - node2.x) + (node1.y - node2.y) * (node1.y - node2.y);

        printf("the distance is: %.2f\n", distance );
     return 0;
}
