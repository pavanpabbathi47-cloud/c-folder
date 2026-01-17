#include <stdio.h> // printf function vuntadhi adhi use kacchithanga chestham kabatti adhi first include cheskonvali


// -------------------------------------------------------- MAIN FUNCTION STORY ----------------------------------------------------
// main function anedhi oka servant -> define chesav ela chesav ante
/*
<datatype> <functionname> (<datatype 1> <par1>) // () -> parameters or arguments antaru --> these are the inputs to the servant
{
    ......
    }
    */
    
// c language main tho start avutadhi (the parameters which you give to main are called command line arguments)
int main() {
    // .....

    // ----------------------------------------------------- SYLLABUS -------------------------------------------
    // datatype *
    // variable * 
    // operators *
    // if else *
    // for loop *
    // switch *
    // break *
    // continue *
    // while loop *
    // do while loop *
    // array *
    // function *
    // pointers *

    // ------------------------------------------------ DATATYPES -----------------------------------------------------------
    // datatypes -> why are they used they us what type of data will the variable store?
    // int -> 10,20,30,0,
    // char -> 'a', 'b', '/', '$', '!',
    // void -> NULL nothing nada nill
    // float -> 10.2 (decimal numbers vuntayi)
    // double -> same float ah but.... pedda numbers vuntayi like 424552345234523453552.3422528750204987523947593845 (AI lo use, banking)

    // ------------------------------------------------ VARIABLES -----------------------------------------------------------
    // varaible ante enti? -> Variable ante oka storage container. 
    // why do we need variables. -> any intermediates should be stored else it will be lost.
    // syntax -> grammer of the C language. 
    // 
    /*
        <datatype> <variablename>; -> variable declaration
        <datatype> <varaiblename> = <value> -> variable initialization (ante value dantlo pettadam)

        example
        int a;
        int a = 10; 

    */

    // -------------------------------------------------- OPERATORS -----------------------------------------------
    // 1) arithmetic -> +, -, / (quotient kosam), *, % (remainder kosam)
    // 2) relational -> >, <, <=, >=, ==, !=
    // 3) ternatory operator -> ?: (if else laga vadutharu this is also same like single like if else) (conditiona.c lo vundhi chusko)
    // 4) assignment operator -> =, -> oka variable lo ki value veyyataniki use avuthadhi (eppudaina sare right nunchi left ki velthadhi remember it)
    // assignment operator -> +=, -=, *=, /=, %= -> 
    // 5) logical -> &&, ||, ! -> 
    // 6) bitwise => &, |, ! -> bits lo work avuthadhi
    // 7) increment, decrement -> i++, ++i (post increment, pre increment) i--, --i (post decrement, pre decrement)
    
    // ---------------------------------------------------- IF ELSE -----------------------------------------------
    // decisions kosam use chestharu
    /*
        if()
        {
        }

        if()
        {
        }
        else {
        }

        if()
        {
        }
        else if() {
        }
        else {
        }

        int joker;

        // I will ask user of what option the question
        joker = 4

        switch (joker) {

            case 1:
                // Code to run if variable == value1
                break;
            case 2:
                // Code to run if variable == value2
                break;
            case 3:
                // Code to run if variable == value2
                break;
            case 4:
                // Code to run if variable == value2
                break;
        }

        // You can have as many cases as you want...

        default:
            // Code to run if NOTHING matches (like an "else")
}
    */
    // ------------------------------------------------------ FOR LOOP -----------------------------------------------
    /* 
        for(<initialzation>;<condition>;<statement>) {
            ....
        }

        for(int i = 0;i < 10; i++) {
        }

        int var = 10;

        var ++; // nen last ki chuskunta
        ++var // naku ucha agadhu nen first cheskunta
        
    */

    // ----------------------------------------------------- WHILE LOOP -------------------------------------------
    /*
        // matladi thappu ayithe urkuntadu
        while(<condition>)
        {
            ....
        }
        
    */

    // ------------------------------------------------------ DO WHILE LOOP -----------------------------------------
    /*
        // kotti matladuthadu tharuvatha matladuthadu
        do {
            ......
        }while(<condition)
    */

    // --------------------------------------------------- ARRAY ------------------------------------------------------
    // array stores multiple values of same datatype (important) 
    // array is a storage container which stores homogenuous elements in a contingous memory location. 
    // array = [10, 10.6] -> not possible
    
    /*
        <dataype> <varname>[4]; 
        <datatpye> <varname>[] = {numbers} -> intialization

        int array[4];
        int array[] = {1,2,3,4};

    */

    // function
    /*
        <returntype> <funname> (<dtype> <par1>) {
        .....
        }
        
        
        yes return, yes par
        float add(int a, int b) {
            ...
            float c = a + b;
            return c;
        }

        no return, yes par
        void add(int a, int b) {
            ....
            float c = a + b;
            return;
        }

        yes return, no par
        float add() {
            ....
            float c = a + b;
            return c;
        }
        
        no return, no par
        void add() {
            ....
            float c = a + b;
            return c;
        }

    */
    // ---------------------------------------------- POINTERS ----------------------------------
    // pointers -> pointers are special types of variables which store the address another variable

    // pointers ni add chesthe (without *) address add avuthadhi ela ante size of <datatype> tho add avuthadhi
    // pointer ni (with *) add chesthe value at address thoni add avuthadhi
    // * ni de referencing operator antaru

    
}