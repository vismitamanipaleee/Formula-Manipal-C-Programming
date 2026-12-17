#include<stdio.h>
#include<string.h>
int main()
{
    char a[100],temp;
    int i,n,vowel=0,consonant=0,number=0,special=0;

    printf("Enter a string:");
    scanf("%99s",a);

    n=strlen(a);

    for(i=0;i<n;i++)
    {
        switch(a[i])
        {
            case 'a':case 'A':
            case 'e':case 'E':
            case 'i':case 'I':
            case 'o':case 'O':
            case 'u':case 'U':
                vowel++;
                break;

            default:
                if((a[i]>='a' && a[i]<='z') ||
                   (a[i]>='A' && a[i]<='Z'))
                {
                    consonant++;
                }
                else if(a[i]>='0' && a[i]<='9')
                {
                    number++;
                }
                else
                {
                    special++;
                }
        }
    }

    printf("Vowels=%d\n",vowel);
    printf("Consonants=%d\n",consonant);
    printf("Numbers=%d\n",number);
    printf("Special characters=%d\n",special);

    for(i=0;i<n-1;i++)
    {
        temp=a[i];
        a[i]=a[i+1];
        a[i+1]=temp;
    }

    printf("Scrambled string=%s",a);

    return 0;
}
