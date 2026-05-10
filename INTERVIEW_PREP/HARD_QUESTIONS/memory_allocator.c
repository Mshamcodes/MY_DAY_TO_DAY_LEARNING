#include <stdio.h>
#include <stdint.h>

#define MEMORY_POOL_SIZE   1024     // total memory
#define BLOCK_SIZE  32              // size of each block

// Define the structure for a block in the memory pool
typedef struct Block {
    struct Block *next;
} Block;

// Memory pool and free list
static uint8_t memory_pool[MEMORY_POOL_SIZE];
static Block *free_list = NULL;

/* Initialize memory pool */
void init_pool()
{
    int num_blocks = MEMORY_POOL_SIZE / BLOCK_SIZE;                // Calculate the number of blocks in the memory pool

    // Initialize the free list by linking all blocks together
    for (int i = 0; i < num_blocks; i++)
    {
        Block *block = (Block *)(memory_pool + i * BLOCK_SIZE);    // Calculate the address of the block
        block->next = free_list;                                   // Link the block to the free list
        free_list = block;                                         // Update the head of the free list
    }
}

/* Allocate memory */
void* my_alloc()
{
    if (free_list == NULL)
    {
        return NULL;                                               // No memory left
    }

    Block *block = free_list;                                      // Get the first block from the free list
    free_list = free_list->next;                                   // Update the head of the free list to the next block

    return (void*)block;                                           // Return the allocated block
}

/* Free memory */
void my_free(void *ptr)
{
    if (!ptr)
    {                      
       return;                                                    // Invalid pointer
    }

    Block *block = (Block*)ptr;                                   // Cast the pointer to a block
    block->next = free_list;                                      // Link the block back to the free list                  
    free_list = block;                                            // Update the head of the free list
}

/* Test */
int main()
{
    init_pool();   // Initialize the memory pool

    void *p1 = my_alloc();                   // Allocate memory for the first block
    void *p2 = my_alloc();                   // Allocate memory for the second block

    printf("Allocated: %p %p\n", p1, p2);

    my_free(p1);                             // Free the first block
    my_free(p2);                             // Free the second block

    printf("Memory freed\n");

    return 0;
}