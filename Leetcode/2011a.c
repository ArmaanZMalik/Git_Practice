int finalValueAfterOperations(char** operations, int operationsSize) {
    int res=0;
    for(int i=0; i<operationsSize; i++)
    {
        if(strcmp(operations[i],"++X")==0 || strcmp(operations[i],"X++")==0)
        {
            res++;
        }
        else
        {
            res--;
        }
    }
    return res;
}