#include <stdio.h>

enum Day {
    Monday,
    Tuesday,
    Wednesday,
    Thursday,
    Friday,
    Saturday,
    Sunday
};

int main(){

    enum Day today;

    today = Tuesday;

    printf("%d", today);

    return 0;
}