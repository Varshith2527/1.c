#include <stdio.h>
#include <stdlib.h>

#define INTERIOR_RATE 8.0f
#define EXTERIOR_RATE 12.0f

typedef struct {
    int num_interior;
    int num_exterior;
    float *interior_areas;
    float *exterior_areas;
    float total_cost;
} PaintingEstimate;

void read_areas(float *areas, int count, const char *wall_type) {
    printf("\nEnter surface area for each %s wall (in sq. ft.):\n", wall_type);
    for (int i = 0; i < count; i++) {
        printf("%s Wall %d area: ", wall_type, i + 1);
        scanf("%f", areas + i); // pointer arithmetic instead of &areas[i]
    }
}

float calculate_section_cost(const float *areas, int count, float rate) {
    float cost = 0.0f;
    for (int i = 0; i < count; i++) {
        cost += (*(areas + i)) * rate; // dereferencing pointer
    }
    return cost;
}

void compute_total_cost(PaintingEstimate *est) {
    float interior_cost = 0.0f;
    float exterior_cost = 0.0f;

    if (est->num_interior > 0) {
        interior_cost = calculate_section_cost(est->interior_areas, est->num_interior, INTERIOR_RATE);
    }
    if (est->num_exterior > 0) {
        exterior_cost = calculate_section_cost(est->exterior_areas, est->num_exterior, EXTERIOR_RATE);
    }

    est->total_cost = interior_cost + exterior_cost;
}

void free_estimate(PaintingEstimate *est) {
    free(est->interior_areas);
    free(est->exterior_areas);
    est->interior_areas = NULL;
    est->exterior_areas = NULL;
}

int main() {
    PaintingEstimate estimate = {0};
    PaintingEstimate *ptr = &estimate; // pointer to struct

    printf("Enter number of interior walls: ");
    scanf("%d", &ptr->num_interior);

    printf("Enter number of exterior walls: ");
    scanf("%d", &ptr->num_exterior);

    if (ptr->num_interior > 0) {
        ptr->interior_areas = (float *)malloc((size_t)ptr->num_interior * sizeof(float));
        if (ptr->interior_areas == NULL) {
            printf("Memory allocation failed.\n");
            return 1;
        }
        read_areas(ptr->interior_areas, ptr->num_interior, "Interior");
    }

    if (ptr->num_exterior > 0) {
        ptr->exterior_areas = (float *)malloc((size_t)ptr->num_exterior * sizeof(float));
        if (ptr->exterior_areas == NULL) {
            printf("Memory allocation failed.\n");
            free(ptr->interior_areas);
            return 1;
        }
        read_areas(ptr->exterior_areas, ptr->num_exterior, "Exterior");
    }

    compute_total_cost(ptr);

    printf("\nTotal Estimated Cost: Rs. %.2f\n", ptr->total_cost);

    free_estimate(ptr);

    return 0;
}
