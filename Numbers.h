#ifndef NUMBERS_H
#define NUMBERS_H

class Number{
public:
    int minNum;
    int medNum;
    int maxNum;

    Number(){
        minNum = 0;
        medNum = 0;
        maxNum = 0;
    }

    int getMin(){return minNum;}
    int getMed(){return medNum;}
    int getMax(){return maxNum;}

    void minCheck(){
        if(minNum>maxNum)maxNum = minNum;
        if(minNum>medNum)medNum = minNum;
        return;
    }

    void medCheck(){
        if (medNum > maxNum){medNum = maxNum;}
        if(medNum < minNum){medNum = minNum;}
        return;
    }

    void maxCheck(){
        if(maxNum<minNum)minNum = maxNum;
        if(maxNum<medNum)medNum = maxNum;
        return;
    }

    void setMin(int mn){this->minNum = mn; minCheck();}
    void setMed(int mn){this->medNum = mn; medCheck();}
    void setMax(int mn){this->maxNum = mn; maxCheck();}


    ~Number(){}
};

#endif // NUMBERS_H
