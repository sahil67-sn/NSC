void octalToHexaDecimal()
{
    char inp[30],out1[30];
    int out=0, i, l, p=0, temp;
    system("cls");
    printf("Octal To HexaDecimal\n\n");
    printf("Enter a Octal Number -- ");
    gets(inp);
    l = strlen(inp);
    for(i = l-1 ; i >= 0 ; i--, p++){
        out = out + ((inp[i]-48)* ((int)pow(8,p)));
    }
    temp = out;
    for(i = 0; temp > 0 ; temp = temp / 16){
        out1[i++] = (temp%16 <= 9) ? (temp % 16)+48 :(temp % 16)+55;
    }
    out1[i] = '\0';
    strrev(out1);
    printf("\n\nHexaDecimal of a Octal Number %s is -- %s\n\n",inp, out1);
    printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
    c = getch();
    if ( c == '1')
        octalToHexaDecimal();
    else if ( c == '2')
        main();
    else if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}
