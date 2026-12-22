void binaryToOctal()
{
    char inp[30], out[30];
    int out1=0, i, l, p=0, temp;
    system("cls");
    printf("Binary To Octal\n\n");
    printf("Enter a Binary Number -- ");
    gets(inp);
    l = strlen(inp);
    for(i = l-1 ; i >= 0 ; i--, p++){
        out1 = out1 + ((inp[i]-48)* ((int)pow(2,p)));
    }
    temp = out1;
    for(i = 0; temp > 0 ; temp = temp / 8){
        out[i++] = (temp % 8)+48;
    }
    out[i] = '\0';
    strrev(out);
    printf("\n\nOctal of a Binary Number %d is -- %s\n\n",out1, out);
    printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
    c = getch();
    if ( c == '1')
        binaryToOctal();
    else if ( c == '2')
        main();
    else if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}
