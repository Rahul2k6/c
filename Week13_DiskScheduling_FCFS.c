/* Week-13: FCFS Disk Scheduling Algorithm */
#include <stdio.h>
#include <stdlib.h> // For abs

void fcfs_disk_scheduling(int arr[], int n, int first) {
    int total_dist = 0;
    int distance, current;
    int i;
    
    printf("\n The Seek Sequence is \n");
    for (i = 0; i < n; i++) {
        current = arr[i];
        distance = abs(current - first);
        total_dist += distance;
        first = current;
        printf("%d ", arr[i]);
    }
    printf("\nTotal seek distance is %d\n", total_dist);
}

int main() {
    int arr[100];
    int n, i;
    int start;
    
    printf("Enter the total number of cylinder requests in queue: ");
    scanf("%d", &n);
    
    printf("Enter the cylinder numbers requested: ");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);
        
    printf("Enter the initial head position: ");
    scanf("%d", &start);
    
    fcfs_disk_scheduling(arr, n, start);
    return 0;
}