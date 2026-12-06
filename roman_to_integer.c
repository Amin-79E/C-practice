int helper(char c){

    switch (c){

        case 'I': return 1; 

        case 'V': return 5; 

        case 'X': return 10; 

        case 'L': return 50; 

        case 'C': return 100;

        case 'D': return 500;

        case 'M': return 1000; 

        default: break;
    }

    return 0;
}

int romanToInt(char* s) {

    int total=0;
    int i= 0;

    while(s[i] != '\0'){

        if(helper(s[i]) < helper(s[i+1])){

            total -= helper(s[i]);
        }
        else{
            total += helper(s[i]);
        }

        i++;
    }


    return total;
}
