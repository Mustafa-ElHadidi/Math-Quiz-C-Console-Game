#include<iostream>
#include<string>
#include<ctime>

using namespace std;

enum enOperations{
    Add=1,
    Sub=2,
    Mul=3,
    Div=4,
    MixOp=5
};

enum enlevles{
    Easy=1,
    Med=2,
    Hard=3,
    MixLevel=4
};

struct stRoundInfo{
    short num=0;
    short num2=0;
    bool result=false;
    short win=0;
    short lose=0;
    enlevles player_levle;
    enOperations player_op;
};


int Create_Random_Number(int from, int to){
    int num=rand()%(to-from+1)+from;
    return num;
}


void Print_Header(string title){
    string line(63, '-');
    int padding = (63 - title.length()) / 2;

    cout << line << endl;
    cout << string(padding, ' ') << title << endl;
    cout << line << endl << endl;
}



int Read_Qusetions(){
    int num_of_Q;

    Print_Header("Number of Questions");
    cout << "   How many questions do you want to answer? [1 - 10]\n\n";

    do{
        cout << "   >> ";
        cin >> num_of_Q;

        if(cin.fail()){
            cin.clear();
            cin.ignore(10000, '\n');
            num_of_Q = 0;
        }

        if(num_of_Q < 1 || num_of_Q > 10)
            cout << "   Invalid number, please enter from 1 to 10.\n\n";

    }while(num_of_Q < 1 || num_of_Q > 10);

    cout << "\n";
    return num_of_Q;
}




void GameInfo_Show_levle(){
    cout << "   [1]  Easy" << endl;
    cout << "   [2]  Med"  << endl;
    cout << "   [3]  Hard" << endl;
    cout << "   [4]  Mix"  << endl;
    cout << "\n";
}


void GameInfo_Show_Operation(){
    cout << "   [1]  Add" << endl;
    cout << "   [2]  Sub" << endl;
    cout << "   [3]  Mul" << endl;
    cout << "   [4]  Div" << endl;
    cout << "   [5]  Mix" << endl;
    cout << "\n";
}



enlevles Choose_Level(){
    int level;

    system("cls");
    Print_Header("Choose Level");
    GameInfo_Show_levle();

    do{
        cout << "   >> ";
        cin >> level;

        if(cin.fail()){
            cin.clear();
            cin.ignore(10000, '\n');
            level = 0;
        }

        if(level < 1 || level > 4)
            cout << "   Invalid choice, please enter from 1 to 4.\n\n";

    }while(level < 1 || level > 4);

    cout << "\n";
    return enlevles(level);
}


enOperations Choose_Operation(){
    int op;

    system("cls");
    Print_Header("Choose Operation");
    GameInfo_Show_Operation();

    do{
        cout << "   >> ";
        cin >> op;

        if(cin.fail()){
            cin.clear();
            cin.ignore(10000, '\n');
            op = 0;
        }

        if(op < 1 || op > 5)
            cout << "   Invalid choice, please enter from 1 to 5.\n\n";

    }while(op < 1 || op > 5);

    cout << "\n";
    return enOperations(op);
}


// Recursive: if the level is Mix, pick a random one and call itself again
// until it becomes a real level (Easy / Med / Hard)
enlevles Resolve_Level(enlevles level){
    if(level == enlevles::MixLevel){
        return Resolve_Level((enlevles) Create_Random_Number(1, 4));
    }
    return level;
}


// Recursive: same idea for the operation
enOperations Resolve_Operation(enOperations op){
    if(op == enOperations::MixOp){
        return Resolve_Operation((enOperations) Create_Random_Number(1, 5));
    }
    return op;
}


stRoundInfo RoundInfo(enlevles level){

    stRoundInfo RoundInfo;

    switch(level){
        case enlevles::Easy:
            RoundInfo.num= Create_Random_Number(1,10);
            RoundInfo.num2= Create_Random_Number(1,10);
            break;

        case enlevles::Med:
            RoundInfo.num=Create_Random_Number(10,50);
            RoundInfo.num2= Create_Random_Number(10,50);
            break;

        case enlevles::Hard:
            RoundInfo.num=Create_Random_Number(50,100);
            RoundInfo.num2= Create_Random_Number(50,100);
            break;

        default:
            break;
    }
    return RoundInfo;
}


string print_op(enOperations op){

    switch(op){
        case enOperations::Add:
            return "+";

        case enOperations::Mul:
            return "*";

        case enOperations::Div:
            return "/";

        case enOperations::Sub:
            return "-";

        default:
            return "Unknown";
    }
}


void Rules(stRoundInfo &RoundInfo, enOperations op){

    //BY REFENCE
    int result=0;

    switch (op)
    {
        case enOperations::Add:
            result=RoundInfo.num+RoundInfo.num2;
            break;

        case enOperations::Sub:
            result=RoundInfo.num-RoundInfo.num2;
            break;

        case enOperations::Div:
            result=RoundInfo.num/RoundInfo.num2;
            break;

        case enOperations::Mul:
            result=RoundInfo.num*RoundInfo.num2;
            break;

        default:
            break;
    }


    int result_of_user=0;
    bool valid_input=true;
    cin>>result_of_user;

    // if the user typed a letter, treat it as a wrong answer and clean the input
    if(cin.fail()){
        cin.clear();
        cin.ignore(10000, '\n');
        valid_input=false;
    }

    if(valid_input && result_of_user==result){
        RoundInfo.result=true;
    }

    if(RoundInfo.result){
        cout<<"Right Answer :-)"<<endl;
        RoundInfo.win++;
        system("color 0A");
    }

    else{
        cout<<"Wrong Answer!"<<endl;
        RoundInfo.lose++;
        system("color 04");
    }
}


string GetLevelName(enlevles level) {
    string arr[] = { "Easy", "Med", "Hard", "Mix" };
    return arr[level - 1];
}


string GetOpName(enOperations op) {
    string arr[] = { "Add", "Sub", "Mul", "Div", "Mix" };
    return arr[op - 1];
}


void Print_Results_Game(short num_of_Q, stRoundInfo RoundInfo, enlevles level, enOperations op){

    cout << "\nPress any key to see the final result...";
    system("pause>nul");
    system("cls");

    if(RoundInfo.win>RoundInfo.lose){
        system("color 0A");
        cout<<"Final Result is Passed :-)"<<endl;
    }

    else{
        cout<<"Final Result is Failed \n";
        system("color 04");
    }

    cout<<"---------------------------------------------------------------"<<endl;
    cout<<"                              Game Over                        "<<endl;
    cout<<"---------------------------------------------------------------"<<endl;

    cout<<"Number of Qestions: "<<num_of_Q<<endl;

    cout<<"---------------------------------------------------------------"<<endl;

    cout<<"Qestions Level: "<<GetLevelName(level)<<endl;
    cout<<"---------------------------------------------------------------"<<endl;

    cout<<"Op Type: "<<GetOpName(op)<<endl;
    cout<<"---------------------------------------------------------------"<<endl;

    cout<<"Right Answers: "<<RoundInfo.win<<endl;

    cout<<"---------------------------------------------------------------"<<endl;
    cout<<"Wrong Answers: "<<RoundInfo.lose<<endl;
}


void Start_Game() {

    char Play_again;

    do{

        system("cls");
        system("color 0F");

        int NumberOfQuestions = Read_Qusetions();
        enlevles Level = Choose_Level();
        enOperations OpType = Choose_Operation();

        stRoundInfo FinalResult;
        FinalResult.player_levle=Level;
        FinalResult.player_op=OpType;
        FinalResult.win=0;
        FinalResult.lose=0;

        for (int i = 1; i <= NumberOfQuestions; i++) {
            cout << "\nQuestion [" << i << "/" << NumberOfQuestions << "]\n";

            // (if the player chose Mix, it is resolved randomly here)
            enlevles QuestionLevel = Resolve_Level(Level);
            enOperations QuestionOp = Resolve_Operation(OpType);

            stRoundInfo CurrentRound = RoundInfo(QuestionLevel);

            cout << CurrentRound.num << " " << print_op(QuestionOp) << " " << CurrentRound.num2 << " = ";

            Rules(CurrentRound, QuestionOp);  //Rulse as a Function By Reference.....

            if (CurrentRound.result)
                FinalResult.win++;

            else
                FinalResult.lose++;
        }

        // we send the ORIGINAL Level and OpType so "Mix" is printed in the result
        Print_Results_Game(NumberOfQuestions, FinalResult, Level, OpType);

        cout << "\nDo you want to play again? (Y/N): ";
        cin >> Play_again;

    }while(Play_again=='Y' || Play_again=='y');

    cout<<"\n&&&&&&&&&\n";
    cout<<"Game Over: Better Luck Next Time!"<<endl;
}


int main(){

    srand(time(0));
    Start_Game();

    return 0;
}