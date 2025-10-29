/*Create a program that works with a small 4x4 black and white image. The program should:
Create an original image where 1 represents white pixels and 0 represents black pixels
Display the original image
Create an inverted version (negative) of the image where white becomes black and black becomes white
Display both images side by side
Count how many white pixels are in the original image*/

#include <stdio.h>
int main() {
    int image[4][4] = {
        {1, 0, 1, 1},
        {0, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 0, 1, 1}
    };

    int inverted[4][4];
    int white_pixel_count = 0;

    // Create inverted image and count white pixels
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            inverted[i][j] = image[i][j] == 1 ? 0 : 1;
            if (image[i][j] == 1) {
                white_pixel_count++;
            }
        }
    }

    // Display original and inverted images side by side
    printf("Original Image\t\tInverted Image\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d ", image[i][j]);
        }
        printf("\t\t");
        for (int j = 0; j < 4; j++) {
            printf("%d ", inverted[i][j]);
        }
        printf("\n");
    }

    // Display count of white pixels
    printf("\nNumber of white pixels in the original image: %d\n", white_pixel_count);

    return 0;
}