
int main(void) {
    int cache[3] = {1, 2, 3};
    int keep;
    int option;
    int hits = 0;
    int misses = 0;
    int hit = 0;
    float hit_rate;

    printf("Cache: ");

    while (1)
    {
        printf("\n===== CACHE SIMULATOR =====\n");
        printf("1. Access value\n");
        printf("2. Show cache\n");
        printf("3. Statistics\n");
        printf("4. Exit\n");
        printf("Choose: ");
        hit = 0;

        scanf("%d", &option);

        if (option == 1) {
            for (int i = 0; i < 3; i++) {
                printf("%d ", cache[i]);
            }

            printf("\nEnter a number: \n");
            scanf("%d", &keep);

            for (int i = 0; i < 3; i++) {
                if (cache[i] == keep){
                    hit = 1;
                    if (hit == 1) {
                        printf("Cache Hit!\n");
                        hits++;
                    } else {
                        printf("Cache Miss!\n");

                        cache[0] = cache[1];
                        cache[1] = cache[2];
                        cache[2] = keep;

                        printf("Updated Cache: ");
                        misses++;
                    }
                }
            }
        }

        
    }
    printf("Total Hits: %d\n", hits);
    printf("Total Misses: %d\n", misses);
    
    hit_rate = (float)hits / (hits + misses) * 100;
    printf("Hit Rate: %.2f%%\n", hit_rate);
    

}