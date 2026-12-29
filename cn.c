#include<stdio.h>
#include<string.h>
void main()
{
    int i=0,j=0,n,pos;
    char a[20],b[100],ch;
    printf("Enter the String:\n");
    scanf("%s",a);
    n=strlen(a);
    printf("Enter position to insert the character:\n");
    scanf("%d",&pos);
    // Validate Position
    while(pos<1||pos>n+1)
    {
        printf("Invalid position, enter again: ");
        scanf("%d",&pos);
    }
    getchar();
    printf("Enter the character to stuff:\n");
    ch=getchar();
    // Add starting frame delimiter
    b[0]='D';
    b[1]='A';
    b[2]='T';
    b[3]='A';
    j=4;
    for(i=0;i<n;i++)
    {
        // Insert Stuffing Character at given position
        if(i==pos-1)
        {
            b[j++]='D';
            b[j++]='A';
            b[j++]='T';
            b[j++]=ch;
            b[j++]='D';
            b[j++]='A';
            b[j++]='T';
        }
        if(i+3<n&&a[i]=='D'&&a[i+1]=='A'&&a[i+2]=='T'&&a[i+3]=='A')
        {
            b[j++]='D';
            b[j++]='A';
            b[j++]='T';
            b[j++]='A';
        }
        b[j++]=a[i];
    }
    if(pos==n+1)
    {
        b[j++]='D';
        b[j++]='A';
        b[j++]='T';
        b[j++]=ch;
        b[j++]='D';
        b[j++]='A';
        b[j++]='T';
    }
    // Add ending frame delimiter
    b[j++]='D';
    b[j++]='A';
    b[j++]='T';
    b[j++]='A';
    b[j]='\0';
    printf("\nFrame after stuffing:\n%s\n",b);
}
