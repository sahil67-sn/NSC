void decimalToHexaDecimal()
{
    char out[30];
    int num, temp, i;
    system("cls");
    printf("Decimal To HexaDecimal\n\n");
    printf("Enter a Decimal Number -- ");
    scanf("%d",&num);
    temp = num;
    for(i = 0; temp > 0 ; temp = temp / 16){
        out[i++] = (temp%16 <= 9) ? (temp % 16)+48 :(temp % 16)+55;
    }
    out[i] = '\0';
    strrev(out);
    printf("\n\nHexaDecimal of a Decimal Number %d is -- %s\n\n",num, out);
    printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
    c = getch();
    if ( c == '1')
        decimalToOctal();
    else if ( c == '2')
        main();
    else if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}
