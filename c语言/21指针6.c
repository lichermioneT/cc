#include <stdio.h>
#include <string.h>
int main()
{

    /* char arr[] = "abcdef"; */
    /* printf("%zd\n", sizeof(arr)); // 7 */
    /* printf("%zd\n", sizeof(arr+0)); // 8 */
    /* printf("%zd\n", sizeof(*arr)); // 1 */
    /* printf("%zd\n", sizeof(arr[1])); // 1 */
    /* printf("%zd\n", sizeof(&arr)); // 8 */
    /* printf("%zd\n", sizeof(&arr+1)); // 8 */
    /* printf("%zd\n", sizeof(&arr[0]+1)); //8 */


     /* char arr[] = "abcdef"; */
     /* printf("%zd\n", strlen(arr)); // 6 */
     /* printf("%zd\n", strlen(arr+0)); // 6 */
     /* printf("%d\n", strlen(*arr)); //err */
     /* printf("%d\n", strlen(arr[1])); // err */
     /* printf("%zd\n", strlen(&arr)); //6 */
     /* printf("%zd\n", strlen(&arr+1)); //0 */
     /* printf("%zd\n", strlen(&arr[0]+1));  // 5 */



    /* int a[5] = { 1, 2, 3, 4, 5 }; */
    /* int *ptr = (int *)(&a + 1); */
    /* printf( "%d,%d\n", *(a + 1), *(ptr - 1)); // 2 /5 */

     /* char *p = "abcdef"; */
     /* printf("%zd\n", sizeof(p)); // 8 */
     /* printf("%zd\n", sizeof(p+1)); // 8 */
     /* printf("%zd\n", sizeof(*p)); // 1 */
     /* printf("%zd\n", sizeof(p[0])); // 1 */
     /* printf("%zd\n", sizeof(&p)); // 8 */
     /* printf("%zd\n", sizeof(&p+1)); // 8 */
     /* printf("%zd\n", sizeof(&p[0] + 1)); //8 */



      char *p = "abcdef";
 printf("%d\n", strlen(p));
 printf("%d\n", strlen(p+1));
 printf("%d\n", strlen(*p));
 printf("%d\n", strlen(p[0]));
 printf("%d\n", strlen(&p));
 printf("%d\n", strlen(&p+1));
 printf("%d\n", strlen(&p[0]+1));
     return 0;
}

