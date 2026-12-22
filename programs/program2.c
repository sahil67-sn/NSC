void main()
{
    system("cls");
    printf("Number System Converter\n");
    printf("1. Decimal To Binary\n");
    printf("2. Decimal To Octal\n");
    printf("3. Decimal To HexaDecimal\n");
    printf("4. Binary To Decimal\n");
    printf("5. Binary To Octal\n");
    printf("6. Binary To HexaDecimal\n");
    printf("7. Octal To Decimal\n");
    printf("8. Octal To Binary\n");
    printf("9. Octal To HexaDecimal\n");
    printf("A. HexaDecimal To Decimal\n");
    printf("B. HexaDecimal To Binary\n");
    printf("C. HexaDecimal To Octal\n");
    printf("E. Exit\n");
    printf("Enter Your Choice..");

    c = getch();
    if(c == '1'){
        decimalToBinary();
    }
    else if(c == '2'){
        decimalToOctal();
    }
    else if(c == '3'){
        decimalToHexaDecimal();
    }
    else if(c == '4'){
        binaryToDecimal();
    }
    else if(c == '5'){
        binaryToOctal();
    }
    else if(c == '6'){
        binaryToHexaDecimal();
    }
    else if(c == '7'){
        octalToDecimal();
    }
    else if(c == '8'){
        octalToBinary();
    }
    else if(c == '9'){
        octalToHexaDecimal();
    }
    else if(c == 'A' || c == 'a'){
        hexaDecimalToDecimal();
    }
    else if(c == 'B' || c == 'b'){
        hexaDecimalToBinary();
    }
    else if(c == 'C' || c == 'c'){
        hexaDecimalToOctal();
    }
    else if(c == 'E' || c == 'e'){
        printf("\n\nThanks for Using My App..\n\n");
        printf("Use Again......\n");
        exit(0);
    }
    printf("\nDo you want to continue with Main Module Press 1 or Exit any key..\n\n");
    c = getch();
    if ( c == '1'){
        main();
    }
    else{
    printf("\n\nThanks for Using My App..\n\n");
    printf("Use Again......\n");
    }
}
