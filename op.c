#include <stdio.h>

int main()
{
    int arr[100];
    int size = 0;
    int op, num, del, key;
    int i, found;

    do
    {
       
        printf("1. Insertion\n");
        printf("2. Deletion\n");
        printf("3. Print Array\n");
        printf("4. Search Element\n");
        printf("5. Exit\n");
        printf("Enter your option: ");
        scanf("%d", &op);

        switch(op)
        {
            case 1:
                if(size >= 100)
                {
                    printf("Array is Full.\n");
                }
                else
                {
                    printf("Enter the element: ");
                    scanf("%d", &num);

                    arr[size] = num;
                    size++;

                    printf("Insertion Completed.\n");
                }
                break;

            case 2:
                if(size == 0)
                {
                    printf("Array is Empty.\n");
                }
                else
                {
                    printf("Enter the index to delete (0 to %d): ", size - 1);
                    scanf("%d", &del);

                    if(del < 0 || del >= size)
                    {
                        printf("Invalid Index.\n");
                    }
                    else
                    {
                        for(i = del; i < size - 1; i++)
                        {
                            arr[i] = arr[i + 1];
                        }

                        size--;

                        printf("Deletion Completed.\n");
                    }
                }
                break;

            case 3:
                if(size == 0)
                {
                    printf("Array is Empty.\n");
                }
                else
                {
                    printf("Array Elements: ");

                    for(i = 0; i < size; i++)
                    {
                        printf("%d ", arr[i]);
                    }

                    printf("\n");
                }
                break;

            case 4:
                if(size == 0)
                {
                    printf("Array is Empty.\n");
                }
                else
                {
                    printf("Enter the element to search: ");
                    scanf("%d", &key);

                    found = 0;

                    for(i = 0; i < size; i++)
                    {
                        if(arr[i] == key)
                        {
                            printf("Element found at index %d\n", i);
                            found = 1;
                            break;
                        }
                    }

                    if(found == 0)
                    {
                        printf("Element not found.\n");
                    }
                }
                break;

            case 5:
                printf("Program Exited.\n");
                break;

            default:
                printf("Invalid Option.\n");
        }

    } while(op != 5);

    return 0;
}