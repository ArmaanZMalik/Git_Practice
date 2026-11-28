int largestAltitude(int* gain, int gainSize) {
    int hmax=0;
    int height=0;
    for(int i=0; i<gainSize; i++)
    {
        height+=gain[i];
        if(height>hmax)
        {
            hmax=height;
        }
    }
    return hmax;
}