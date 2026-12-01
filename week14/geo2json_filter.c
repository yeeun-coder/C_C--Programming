#include <stdio.h>

int main()
{
    float latitude;
    float longitude;
    char info[80];
    int started = 0;

    puts("[");

    while (scanf("%f,%f,%79[^\r\n]", &latitude, &longitude, info) == 3) {
        if ((latitude > 37) && (latitude < 38)) {
            if ((longitude > 126) && (longitude < 127)) {
                if (started)
                    printf(",\n");
                else
                    started = 1;

                printf("{\"latitude\": %f, \"longitude\": %f, \"info\": \"%s\"}",
                    latitude, longitude, info);
            }
        }
    }
    puts("\n]");
    return 0;
}
