#include <stdio.h>
void fun(){
    int x=10;
    printf("%d\n",x);
}
int main()
{
    int x=5;
    fun();
    printf("%d",x);
    return 0;
}




// #include <stdio.h>
// int main(int argc, char const *argv[])
// {
//     int x = 5;
//     int a = 10;
//     {
//         int x = 10;
//         printf("%d",x);
//         printf("%d",a);
//     }
//     printf("%d",a);
//     printf("%d",x);
//     return 0;
// }






// #include <stdio.h>
// int global_vari=10;
// void fun(){
//     printf("%d\n",global_vari);
// }
// int main()
// {
//     printf("%d",global_vari);
//     fun();
//     return 0;
// }






// #include <stdio.h>
// int global_vari=10;
// void fun(){
//     int global_vari=20;
//     printf("%d\n",global_vari);
// }
// int main()
// {
//     printf("%d",global_vari);
//     fun();
//     return 0;
// }






// #include <stdio.h>
// int main()
// {
//     auto int x = 10;
//     {
//         auto int x = 20;
//         {
//             auto int x = 30;
//             printf("%d ", x);
//         }
//         printf("%d ", x);
//     }
//     printf("%d", x);
//     return 0;
// }






// #include <stdio.h>
// int main(){
//     auto int a;
//     printf("%d",a);
//     return 0;
// } int a=20;