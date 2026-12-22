void hexaDecimalToDecimal()
{
    char inp[30],tmp[30];
    int out=0, i, l, p=0,t;
    system("cls");
    printf("HexaDecimal To Decimal\n\n");
    printf("Enter a HexaDecimal Number -- ");
    gets(inp);
    strcpy(tmp,inp);
    strupr(inp);
    l = strlen(inp);
    for(i = l-1 ; i >= 0 ; i--, p++){
        t = (inp[i] >=65 && inp[i]<=70)?(inp[i]-55) :(inp[i]-48);
        out = out + (t* ((int)pow(16,p)));
    }
    printf("\n\nDecimal of a HexaDecimal Number %s is -- %d\n\n",tmp, out);
    printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
    c = getch();
    if ( c == '1')
        hexaDecimalToDecimal();
    else if ( c == '2')
        main();
    else if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}
