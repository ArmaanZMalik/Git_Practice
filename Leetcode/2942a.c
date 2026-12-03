/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findWordsContaining(char** words, int wordsSize, char x, int* returnSize) {
    *returnSize=wordsSize;
    int* res=(int*)malloc(*returnSize*sizeof(int));
    int pos=0;
    for(int i=0; i<wordsSize; i++)
    {
        for(int j=0; words[i][j]!='\0'; j++)
        {
            if(words[i][j]==x)
            {
                res[pos]=i;
                pos++;
                break;
            }
        }
    }
    *returnSize=pos;
    return res;
}