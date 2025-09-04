#include <stdio.h>
#include <stdlib.h>

// Function to calculate the total sum of all sales
float totalSale(float sales[], int n) {
    float total = 0.0;
    for (int i = 0; i < n; i++) {
        total += sales[i];
    }
    return total;
}

// Function to find the maximum sale value
float maxSale(float sales[], int n) {
    float max = sales[0];
    for (int i = 1; i < n; i++) {
        if (sales[i] > max) {
            max = sales[i];
        }
    }
    return max;
}

int main() {
    FILE *file;
    char line[100];
    int count = 0;

    // Open the file sales.txt for reading
    file = fopen("sales.txt", "r");
    if (file == NULL) {
        printf("Error opening sales.txt\n");
        return 1;
    }

    // Count the number of lines in the file
    while (fgets(line, sizeof(line), file)) {
        count++;
    }

    // Rewind file pointer back to the beginning
    rewind(file);

    // Dynamically allocate memory to store the sales
    float *sales = (float *)malloc(count * sizeof(float));
    if (sales == NULL) {
        printf("Error allocating memory\n");
        fclose(file);
        return 1;
    }

    // Read all sales values from the file into the array
    int i = 0;
    while (fgets(line, sizeof(line), file)) {
        sales[i] = atof(line); // Convert string to float
        i++;
    }

    // Calculate the total sales and maximum sale
    float total = totalSale(sales, count);
    float max = maxSale(sales, count);

    // Print results to the screen
    printf("Total sales: %.2f\n", total);
    printf("Maximum sale: %.2f\n", max);

    // Free the allocated memory and close the file
    free(sales);
    fclose(file);

    return 0;
}
