#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <stdbool.h>

typedef enum
{
    enEasy = 1,
    enMed,
    enHard,
    enMix

} enQestionLevel;

typedef enum
{
    OpAdd = 1,
    OpSub,
    OpMult,
    OpDiv,
    OpMix

} enOperationType;

typedef enum
{
    enRightAnswer = 1,
    enWrongAnswer,

} enAnswer;

typedef struct
{
    int NumberOfQuestions;
    enQestionLevel QuestionLevel;
    enOperationType OpType;
    int NumberOfRightAnswers;
    int NumberOfWrongAnswers;

} stGameInfo;

stGameInfo _GameInfo = {0, enMix, OpMix, 0, 0};

int GetRandomNumber(short from, short to)
{
    return rand() % (to - from + 1) + from;
}

int ReadNumberOfQeustions()
{
    int Number = 0;

    printf("How many questions you want to answer? ");

    while (scanf("%d", &Number) != 1 || Number <= 0)
    {
        while (getchar() != '\n')
            ;

        printf("\nInvalid number. Try again: ");
    }

    return Number;
}

enQestionLevel ReadQuestionLevel()
{
    enQestionLevel level;

    printf("Choose question level: [1]Easy, [2]Med, [3]Hard, [4]Mix: ");

    while (scanf("%d", &level) != 1 || (level <= 0 || level > 4))
    {
        while (getchar() != '\n')
            ;

        printf("\nInvalid input. Try again: ");
    }

    return level;
}

enOperationType ReadOperationType()
{
    enOperationType Optype;

    printf("Choose an operation type: [1]Add, [2]Sub, [3]Mult, [4]Div, [5]Mix: ");
    ;

    while (scanf("%d", &Optype) != 1 || (Optype <= 0 || Optype > 5))
    {
        while (getchar() != '\n')
            ;

        printf("\nInvalid input. Try again: ");
    }

    return Optype;
}

int ReadPlayerAnswer()
{
    int Number = 0;

    while (scanf("%d", &Number) != 1)
    {
        while (getchar() != '\n')
            ;

        printf("\nInvalid input. Try again: ");
    }

    return Number;
}

char GetOpType(enOperationType opType)
{

    if (opType == OpMix)
    {
        int Num = GetRandomNumber(1, 4);
        opType = (enOperationType)Num;
    }

    char Optype[] = {'+', '-', '*', '/'};
    return Optype[opType - 1];
}

void PrintQuestion(int Number01, int Number02, char OpType)
{
    printf("\n%d\n%d %c\n-------\n", Number01, Number02, OpType);
}

int GetRightAnswer(int Number01, int Number02, char OpType)
{
    

    switch (OpType)
    {
    case '+':
        return Number01 + Number02;

    case '-':
        return  Number01 - Number02;

    case '*':
        return  Number01 * Number02;

    case '/':
        return  Number01 / Number02;
    }
}

void ColorSystem(enAnswer Answer)
{

    switch (Answer)
    {

    case enRightAnswer:
        system("color 2F");
        break;

    case enWrongAnswer:
        system("color 4F");
        printf("\a");
        break;
    }
}

void PrintFinalAnswerResult(int PlayerAnswer, int RightAnswer)
{
    if (PlayerAnswer == RightAnswer)
    {
        ColorSystem(enRightAnswer);
        printf("\nRight Answer :)\n");
        _GameInfo.NumberOfRightAnswers++;
    }
    else
    {
        ColorSystem(enWrongAnswer);
        printf("\nWrong Answer :-)\nRight Answer is %d\n", RightAnswer);
        _GameInfo.NumberOfWrongAnswers++;
    }
}

void HandleQuestion(int Number01, int Number02, char OpType)
{

    int PlayerAnswer = 0;
    int RightAnswer = 0;

    PrintQuestion(Number01, Number02, OpType);
    PlayerAnswer = ReadPlayerAnswer();
    RightAnswer = GetRightAnswer(Number01, Number02, OpType);
    PrintFinalAnswerResult(PlayerAnswer, RightAnswer);
}

void GetAnswerResult(enQestionLevel QuestionLevel, enOperationType Operationtype)
{
    int Number01 = 0;
    int Number02 = 0;
    char Optype = GetOpType(Operationtype);

    switch (QuestionLevel)
    {
    case enEasy:
        Number01 = GetRandomNumber(1, 10);
        Number02 = GetRandomNumber(1, 10);
        HandleQuestion(Number01, Number02, Optype);
        break;

    case enMed:
        Number01 = GetRandomNumber(10, 30);
        Number02 = GetRandomNumber(10, 30);
        HandleQuestion(Number01, Number02, Optype);
        break;

    case enHard:
        Number01 = GetRandomNumber(30, 100);
        Number02 = GetRandomNumber(30, 100);
        HandleQuestion(Number01, Number02, Optype);
        break;

    case enMix:
        Number01 = GetRandomNumber(1, 100);
        Number02 = GetRandomNumber(1, 100);
        HandleQuestion(Number01, Number02, Optype);
        break;
    }
}

const char *GetQuestionLevel(enQestionLevel Qlevel)
{

    switch (Qlevel)
    {
    case enEasy:
        return "Easy";

    case enMed:
        return "Meduim";

    case enHard:
        return "Hard";

    case enMix:
        return "Mix";
    }

    return "Unknown";
}

const char *GetOptype(enOperationType OpType)
{

    switch (OpType)
    {
    case OpAdd:
        return "Add";

    case OpSub:
        return "Subtract";

    case OpMult:
        return "Multiplication";

    case OpDiv:
        return "Divide";

        case OpMix:
        return "Mix";
    }

    return "Unknown";
}

const char *isPlayerFailedOrPassed()
{
    if (_GameInfo.NumberOfRightAnswers >= _GameInfo.NumberOfWrongAnswers)
        return "Passed";
    else
        return "Failed";
}

void PrintGameResult()
{

    printf("\n\n*********** Game Over ***********\n");

    printf("Number of questions: %d\n", _GameInfo.NumberOfQuestions);
    printf("Question level: %s\n", GetQuestionLevel(_GameInfo.QuestionLevel));
    printf("Operation type: %s\n", GetOptype(_GameInfo.OpType));
    printf("Number of right answers: %d\n", _GameInfo.NumberOfRightAnswers);
    printf("Number of wrong answers: %d\n", _GameInfo.NumberOfWrongAnswers);
    printf("Game Result: %s\n", isPlayerFailedOrPassed());

    printf("********************************\n");
}

void StartGame(int NumberOfQuestions, enQestionLevel QuestionLevel, enOperationType Operationtype)
{
    for (size_t i = 1; i <= NumberOfQuestions; i++)
    {
        printf("\n\n------- Question Num %d -------\n", i);
        GetAnswerResult(QuestionLevel, Operationtype);
        printf("\n------------------------------\n\n", i);
    }

    _GameInfo.NumberOfQuestions = NumberOfQuestions;
    _GameInfo.QuestionLevel = QuestionLevel;
    _GameInfo.OpType = Operationtype;
}

void ResetScreen()
{
    system("cls");
    system("color 0F");
}

void ResetGameInfo()
{
    _GameInfo.NumberOfQuestions = 0;
    _GameInfo.OpType = OpMix;
    _GameInfo.QuestionLevel = enMix;
    _GameInfo.NumberOfRightAnswers = 0;
    _GameInfo.NumberOfWrongAnswers = 0;
}

int main()
{
    srand(time(NULL));

    char Answer = 'Y';

    do
    {
        ResetScreen();

        int NumOfQuestion = ReadNumberOfQeustions();
        enQestionLevel QuestionLevel = ReadQuestionLevel();
        enOperationType Operationtype = ReadOperationType();

        StartGame(NumOfQuestion, QuestionLevel, Operationtype);
        PrintGameResult();
        ResetGameInfo();

        printf("\nDo you want to play again (Y/N): ");

        while (scanf(" %c", &Answer) != 1)
        {
            while (getchar() != '\n')
                ;

            printf("\nInvalid input. Enter (Y/N): ");
        }
        
        

    } while (Answer == 'Y' || Answer == 'y');

    getchar();

    return 0;
}