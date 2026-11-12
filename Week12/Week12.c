#include <stdio.h>
#include <string.h>

int main(void)
{
    char text[] = "My day begins early, and my dog waits by the door. I pack my bag, grab my coat, and walk with my friend Mia to the bus stop. She laughs at my jokes, but MY teacher does not! Oh my! Yesterday my class read a mystery about an army of ants, and I told everyone about my family. Is my story true? Ask my grandmother, my uncle, or my neighbor. I made this lunch myself, and my sandwich is the best one in school. My secret? Smile, keep my promise, and share my snacks. Oh my, tomorrow my brother comes too!";

    int length;
    int count = 0;
    char *p;

    length = strlen(text);
    printf("Length: %d\n", length);
    
    p = strtok(text, " ,.!?;");
    while (p != NULL) {
        
        if (strcmp(p, "my") == 0 || strcmp(p, "My") == 0 || strcmp(p, "MY") == 0 || strcmp(p, "mY") == 0) 
        {
            count++;
        }
        p = strtok(NULL, " ,.!?;");  
    }

    
    printf("Count: %d\n", count);

    return 0;
}