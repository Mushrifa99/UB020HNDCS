
/*pseudocode*
 * 1.Start
 * 2. DECLARE length, width, area
 * 3.INPUT length
 * 4. INPUT width
 * 5.area = length * width
 * 6.PRINT area
 * 7. END
 */

#include <stdio.h>

int main() {
    int length = 10;
    int width = 5;
    int area;

    area = length*width;

    printf("Area of Rectangle: %d\n", area);

    return 0;
}
