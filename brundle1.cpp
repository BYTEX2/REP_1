#include <iostream> // standard library define.
#include <cstdlib>  // where usleep is.
#include <unistd.h> // for delay.
#include <stdio.h>  // for the delay.
#include <stdlib.h> // for delay purposes.
#include <color.hpp>

// this is what i have so far:
// use define for 500000 value for usleep
// change VAL to accepted value of delay
// that works on your computer
// main project make several .cpp file
// need teleport success blinking text
// define two more values one for two
// values set at different delay timings
// for scrolling TELEPORTATION SUCCESSFUL
// then delaying it a bit more then scrolling
// it again you would keep your new frame
// to show the TELEPOD 1 or whatever is on
// screen on the final look at the COMPUTER
// console for the first teleportation
// other things he does with the computer
// i can simulate here as best as i can
// next movie i will have to try some of what
// i have learned and try to simulate their
// consoles, first in C++ as a beginner.
// delay the screen with a blank psuedo-TSR
// re-draw at very fast text speed write rate
// to simulate blinking text by imitating it.

#define VAL 400000 // higher is slow for VAL
#define FAST 55000 // lower value for higher delay.
// #define T_TEXT 600000  // fairly slow will test
#define SLOW 900000  // lower value for fast delay delay.
// you system("cls"); and set 60000-70000 for TELEPORT TEXT


using namespace std;  // namespace declare.

void prnt1(void);  // Uh, Brundle Seth, sub-routine.
void prnt2(void);  // VERIFYING VOICE PATTERN.
void prnt3(void);  // PATTERNS MATCH VOICE RECOGNIZED PROCEED.
void prnt4(void);  // BEGIN TELEPORTATION SEQUENCE.
void prnt5(void);  // ENCODE/DECODE ANALYSIS.
void prnt6(void);  // TELEPORTATION SUCCESSFUL.
void prnt7(void);  // TELEPORT OF FIRST CARBON BASED LIFE FORM
void prnt8(void);  // Initiate in five seconds.
void prnt9(void);  // -> SEQUENCE ACTIVATED.
void prnt10(void); // TELEPORT SECOND BABOON.

int main() // begin main function.
{
 	int i;
	char y;
	
	// char z;
	
	std::cout << dye::aqua("Hello, World!") << std::endl;

	cout << "____________________________\n";
    cout << "--BRUNDLE COMPUTER CONSOLE--\n";

    for(;;) // infinite for loop.
    {
    cout << "________________________\n";
    cout << "-> LOG ON: BRUNDLE, SETH\n";
    cout << "-> PASSWORD: _ _ _ _ _ _\n";
    cout << "________________________\n";

    y = std::getchar();
	
	switch(y)
    {
	case 'q': goto label2;
	case 'Q': goto label2;
    }	
    prnt1(); // call to sub-function

    prnt2();

    y = std::getchar();
	
	switch(y)
    {
	case 'q': goto label2;
	case 'Q': goto label2;
    }	
	cout << "\n____________________________\n";

    system("cls"); // clears console screen.

    prnt3();

    y = std::getchar();
	
	switch(y)
    {
	case 'q': goto label2;
	case 'Q': goto label2;
    }	
    system("cls");

    prnt4();

    y = std::getchar();
	
	switch(y)
    {
	case 'q': goto label2;
	case 'Q': goto label2;
    }	
    system("cls");

    // use labels make label2: near end of program
    // for now this use is for just one GOTO to break
    // label2: - to break out of loops without exit(0)

    prnt5();  // ENCODE/DECODE ANALYSIS.

	y = std::getchar();
	
	switch(y)
    {
	case 'q': goto label2;
	case 'Q': goto label2;
    }	
	system("cls");    

	prnt6();

	system("cls");
 	
	y = std::getchar();
	
	switch(y)
	{
	case 'q': goto label2;
	
	case 'Q': goto label2;
    }
	
	prnt7();
	
	 // add a variable here for a decision choice
    
	system("cls");

	prnt8();

	prnt9();

	y = std::getchar();
	
	switch(y)
	{
	case 'q': goto label2;
	
	case 'Q': goto label2;
    }

	system("cls");

	prnt10();
	// use GOTO to break out of endless loops
}
    label2:// GOTO LABEL2
    
	return 0;      // return nothing, end program.
}
void prnt1(void)  // Uh, Brundle Seth, sub-routine.
{
    usleep(VAL);
    cout << "Uh ";
    cout.flush();

    usleep(VAL);
    cout << "Brundle, ";
    cout.flush();

    usleep(VAL);  
    cout << "Seth \n";
    cout.flush();
}
void prnt2(void)  // VERIFYING VOICE PATTERN.
{
    usleep(VAL);
    cout << "\n-> VERIFYING "; // outputs 'WELCOME'.
    cout.flush();       // PAUSE.

    usleep(VAL);         // enter value for time.
    cout << "VOICE ";    // output text.
    cout.flush();        // PAUSE.

    usleep(VAL);         // sleep for a period.
    cout << "PATTERN";   // output text.
    cout.flush();        // PAUSE.

    usleep(VAL);    // enter value for time.
    cout << ".";    // output text
    cout.flush();   // PAUSE

    usleep(VAL);    //enter value for time.
    cout << ".";    // output text
    cout.flush();   // PAUSSE

    usleep(VAL);    //enter value for time.
    cout << ".";    // output text
    cout.flush();   // PAUSE

    usleep(VAL);     //enter value for time.
    cout << ".";     // output text
    cout.flush();

    usleep(VAL);     //enter value for time.
    cout << ".";     // output text
    cout.flush();    // PAUSE

    usleep(VAL);     //enter value for time.
    cout << ".";     // output text
    cout.flush();    // PAUSE

    usleep(VAL);     //enter value for time.
    cout << ".";     // output text
    cout.flush();    // PAUSE
 
    usleep(VAL);
    cout << ".";    // output text
    cout.flush();   // PAUSE

    usleep(VAL);    // enter value for time.
    cout << ".";    // output text
    cout.flush();
    cout << "\n";   // PAUSE
}
void prnt3(void)  // PATTERNS MATCH VOICE RECOGNIZED PROCEED.
{
    cout << "____________________________\n";

    usleep(VAL);
    cout << "\n-> PATTERNS "; // outputs 'PATTERNS'.
    cout.flush();             // PAUSE

    usleep(VAL);
    cout << "MATCH \n";       
    cout.flush();             // PAUSE

    usleep(VAL);
    cout << "\nVOICE ";       
    cout.flush();             // PAUSE

    usleep(VAL);
    cout << "RECOGNIZED\n";  
    cout.flush();            // PAUSE

    usleep(VAL);
    cout << "\nPROCEED\n"; 
    cout.flush();           // PAUSE
}
void prnt4(void) // BEGIN TELEPORTATION SEQUENCE.
{
	cout << "____________________________\n";

	usleep(VAL);
	cout << "BEGIN ";
	cout.flush();

	usleep(VAL);
	cout << "TELEPORTATION ";
	cout.flush();

	usleep(VAL);
	cout << "SEQUENCE";
	cout.flush();
}
void prnt5(void)  // ENCODE/DECODE ANALYSIS.
{
	cout << "____________________________________________________\n";
    cout << "	SR262144	ATP Count	SEQUENCE\n";
    cout << "	 004883		  00979         ANALYSIS\n";
    cout << "____________________________________________________\n";

	usleep(VAL);
	cout << "	ANALYSIS:";
    cout.flush();

	cout << "\n";

	usleep(VAL);
	cout << "	POLYAMID-NYLON	55.091%";
    cout.flush();

	cout << "\n";

	usleep(VAL);
	cout << "	SILICON		37.001%";
    cout.flush();

	cout << "\n";

    usleep(VAL);
	cout << "	MISC. FIBRES	7.90799%";
        cout.flush();

	cout << "\n";

	usleep(VAL);
	cout << "	ORGANIC MATTER	0.00001%";
	cout.flush();

	cout << "\n";

	usleep(VAL);
	cout << "	ULTRA FINE WEAVE";
    cout.flush();

    usleep(VAL);
    cout << "\n	DEN CLASSIFICATION 15";
    cout.flush();

	cout << "\n";

	usleep(VAL);
	cout << "	ELASTIC RECOVERY 70-74 AT 12";
    cout.flush();
}
void prnt6(void)  // TELEPORTATION SUCCESSFUL.
{
    cout << "____________________________\n";

	usleep(FAST);
	cout << "T";
	cout.flush(); 

	usleep(FAST);   // usleep needs the define declare here
	cout << "E";    // to rate of text speed
                                                 
	usleep(FAST);
	cout << "L";
	cout.flush();

	usleep(FAST);
	cout << "E";
	cout.flush();

	usleep(FAST);
	cout << "P";
	cout.flush();

	usleep(FAST);
	cout << "O";
	cout.flush();

    usleep(FAST);
	cout << "R";
	cout.flush();

	usleep(FAST);
	cout << "T";
	cout.flush();
 
    usleep(FAST);
	cout << "A";
	cout.flush();

    usleep(FAST);
	cout << "T";
	cout.flush();

	usleep(FAST);
	cout << "I";
	cout.flush();

	usleep(FAST);
	cout << "O";
	cout.flush();

	usleep(FAST);
	cout << "N";
	cout.flush();

	usleep(FAST);
	cout << " ";
	cout.flush();

	usleep(FAST);
	cout << "S";
    cout.flush();     // put a test program in of teleporation successful
                      // away from testing here so much since the program
                      // is getting sizable at this point and at for the time
                      // a fairly large file size even for multiple diskettes.
                      // to load a program written in 64=bit C++ with console.
                      // this will be commented before making a new project
                      // hopefully as comments are needed due to the programs
                      // somewhat redundant and simplistic design. 3MB.
	usleep(FAST);
	cout << "U";
	cout.flush();

	usleep(FAST);
	cout << "C";
	cout.flush();

	usleep(FAST);
	cout << "C";
	cout.flush();

	usleep(FAST);
	cout << "E";
	cout.flush();

	usleep(FAST);
	cout << "S";
	cout.flush();

	usleep(FAST);
	cout << "S";
	cout.flush();

	usleep(FAST);
	cout << "F";
	cout.flush();

	usleep(FAST);
	cout << "U";
	cout.flush();

	usleep(FAST);
	cout << "L";
	cout.flush();
}
void prnt7(void)  // TELEPORT OF FIRST CARBON BASED LIFE FORM
{
	cout << "________________________________________________________\n";
    cout << "	SR262144	    ATP Count	       SEQUENCE\n";
    cout << "	 0930037		373478         ANALYSIS\n";
    cout << "________________________________________________________\n";

    // you will have to guess at where to put some formatted text to make
    // it look at execution similar in representation that a console
    // at 64-bit allows me to make these console programs but it does
    // try compiling using 32-bit and see if it compiles then mine works
    // with TDM-GCC 9.2.0 32-bit release. i compile with this.
    // someone spiting me asked 'when are they going to take CMD away
    // and i was thinking Terminal is command anyway it will be there
    // as long as things like batch .bat files exist in response to that
    // question.

	usleep(VAL);
	cout << "	ANALYSIS:";
    cout.flush();

	cout << "\n";

	usleep(VAL);
	cout << "	CARBON BASED LIFE FORM";
    cout.flush();

	cout << "\n";

	usleep(VAL);
	cout << "	ELEMENTS:\n";
	cout.flush();

	usleep(VAL);
	cout << "	POTASSIUM";
	cout.flush();

	usleep(VAL);
	cout << "		IODINE";
	cout.flush();

	usleep(VAL);
	cout << "		NITROGEN\n";
	cout.flush();

	usleep(VAL);
	cout << "	CARBON";
	cout.flush();

	usleep(VAL);
	cout << "			HYDROGEN";
	cout.flush();

	usleep(VAL);
	cout << "	OXYGEN\n";
	cout.flush();

	usleep(VAL);
	cout << "	IRON\n";
	cout.flush();

	usleep(VAL);
	cout << "	PLASMA VOLUME 2032 ML\n";
	cout.flush();
	
	usleep(VAL);
	cout << "	RBC VOLUME 16";
	cout.flush();

	usleep(VAL);
	cout << "		SKELETAL WEIGHT 3.2KG\n";
	cout.flush();

	usleep(VAL);
	cout << "	FAT 9.7KG		FAT FREE BODY 36.90";
	cout.flush();

	cout << "\n\n\n				TELEPOD 1  ENCODE  00:00:00";
	
	std::getchar();

	system("cls");
}
void prnt8()  // Initiate in five seconds.
{
	usleep(VAL);
	cout << "Initiate ";
	cout.flush();

	usleep(VAL);
	cout << "in ";
	cout.flush();

	usleep(VAL);
	cout << "five ";
    cout.flush();

	usleep(VAL);
	cout << "seconds.";
	cout.flush();
}
void prnt9(void)
{
	usleep(VAL);
	cout << "\n\nINITIATE ";
    cout.flush();
	
	usleep(VAL);
	cout << "TELEPORTATION ";
	cout.flush();

	usleep(VAL);
	cout << "SEQUENCE\n\n";
	cout.flush();

	usleep(VAL);
	cout << "-> ";
	cout.flush();

	usleep(VAL);
	cout << "SEQUENCE ";
	cout.flush();

	usleep(VAL);
	cout << "ACTIVATED";
    cout.flush();
}
void prnt10(void)
{
	cout << "_________________________\n";
	cout << "| TELEPORTATION SEQUENCE IN \n";
	cout << "  ENCODE	00:00:00  DECODE\n";
	
	usleep(SLOW);

	cout << "_________________________\n";
	cout << "| TELEPORTATION SEQUENCE IN \n";
	cout << "  ENCODE	00:20:00  DECODE\n";
	
    usleep(SLOW);
	
    cout << "_________________________\n";
	cout << "| TELEPORTATION SEQUENCE IN \n";
	cout << "  ENCODE	00:19:00  DECODE\n";
	
	usleep(SLOW);

	cout << "_________________________\n";
	cout << "| TELEPORTATION SEQUENCE IN \n";
	cout << "  ENCODE	00:18:00  DECODE\n";

	usleep(SLOW);

	cout << "_________________________\n";
	cout << "| TELEPORTATION SEQUENCE IN \n";
	cout << "  ENCODE	00:17:00  DECODE\n";
}
