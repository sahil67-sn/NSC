void binaryToDecimal()
{
    char inp[30];
    int out=0, i, l, p=0;
    system("cls");
    printf("Binary To Decimal\n\n");
    printf("Enter a Binary Number -- ");
    gets(inp);
    l = strlen(inp);
    for(i = l-1 ; i >= 0 ; i--, p++){
        out = out + ((inp[i]-48)* ((int)pow(2,p)));
    }
    printf("\n\nDecimal of a binary Number %s is -- %d\n\n",inp, out);
    printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
    c = getch();
    if ( c == '1')
        binaryToDecimal();
    else if ( c == '2')
        main();
    else if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}
