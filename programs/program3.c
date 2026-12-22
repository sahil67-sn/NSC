void decimalToBinary()
{
    char out[30];
    int num, temp, i;
    system("cls");
    printf("Decimal To Binary\n\n");
    printf("Enter a Decimal Number -- ");
    scanf("%d",&num);
    temp = num;
    for(i = 0; temp > 0 ; temp = temp / 2){
        out[i++] = (temp % 2)+48;
    }
    out[i] = '\0';
    strrev(out);
    printf("\n\nBinary of a Decimal Number %d is -- %s\n\n",num, out);
    printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
    c = getch();
    if ( c == '1')
        decimalToBinary();
    else if ( c == '2')
        main();
    else if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}
