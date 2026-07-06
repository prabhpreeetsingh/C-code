#include <stdio.h>
typedef struct
{
    int x,y;
}Point;

void movePoint(Point p, int dx, int dy){
    p.x += dx;
    p.y += dy;
    printf("Inside function: (%d, %d)\n", p.x, p.y);
    // p->x += dx;
    // p->y += dy;
    // printf("Inside function: (%d, %d)\n", p->x, p->y);   thi will print actual value in main now
}

int main()
{
    Point p1 = {10, 20};

    printf("Before: (%d, %d)\n",p1.x, p1.y);
    movePoint(p1,5,5);
    // movePoint(&p1,5,5);
    printf("After: (%d, %d)",p1.x, p1.y);

    return 0;
}