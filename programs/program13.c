void hexaDecimalToBinary()
{
    char inp[30],tmp[30], out1[30];
    int out=0, temp, i, l, p=0,t;
    system("cls");
    printf("HexaDecimal To Binary\n\n");
    printf("Enter a HexaDecimal Number -- ");
    gets(inp);
    strcpy(tmp,inp);
    strupr(inp);
    l = strlen(inp);
    for(i = l-1 ; i >= 0 ; i--, p++){
        t = (inp[i] >=65 && inp[i]<=70)?(inp[i]-55) :(inp[i]-48);
        out = out + (t* ((int)pow(16,p)));
    }
    temp = out;
    for(i = 0; temp > 0 ; temp = temp / 2){
        out1[i++] = (temp % 2)+48;
    }
    out1[i] = '\0';
    strrev(out1);
    printf("\n\nBinary of a HexaDecimal Number %s is -- %s\n\n",tmp, out1);
    printf("\nPress 1 for Continue.. Press 2 for Main Menu Press 3 for Exit\n");
    c = getch();
    if ( c == '1')
        hexaDecimalToBinary();
    else if ( c == '2')
        main();
    else if ( c == '3' ){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
}
