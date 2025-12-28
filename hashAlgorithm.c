#include <stdio.h>
#include <unistd.h>


 size_t hash (char * str1, char * str2)
{
    size_t size = 0;

    for (int i = 0; str2[i] != 0; i++)
    {

        str1[i] = (((str2[i] | i) * (str2[i] & i)) + (~(2 << str2[i]))) * 3;

        size++;

    }

    return size;

};

 int main ()
{

    size_t s;
    char buff[10000];

    s = read(0, buff, sizeof(buff));

    char hashed[10000];

    size_t size = hash(hashed, buff);

    write(1, hashed, size);

};
