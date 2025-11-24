#include<iostream>
#include<conio.h>
using namespace std;
string socitiesNames[25],candidates[25][10];
int  numSocities;
int numCandidates[25],vote[25][10];
void read();
void display();
void castVote();
void voteResult();
int main(){
   
    read();
    display();
    castVote();
    voteResult();
    return 0;
}
void display()
{
    system("cls");
    cout<<"==========SOCIETIES AND CANDIDATES========="<<endl;
    for (int i = 0; i < numSocities; i++)
    {
        cout<<"Society #"<<i+1<<": "<<socitiesNames[i]<<endl;
        cout<<"Candidates: "<<endl;
        for (int j = 0; j < numCandidates[i]; j++)
        {
            cout<<"- "<<candidates[i][j]<<endl;
        }
        
    }
    getch();
}
void read()
{
    cout<<"Enter number of societies: ";
    cin>>numSocities;
    cin.ignore();
    for (int i = 0; i < numSocities; i++)
    {
        cout<<"Enter the name of society# "<<i+1<<": ";
        cin>>socitiesNames[i];
        cin.ignore();
        cout<<"Enter Number of candidates in society# "<<i+1<<": ";
        cin>>numCandidates[i];
        cin.ignore();
        for (int j = 0; j < numCandidates[i]; j++)
        {
            cout<<"Enter Candidate: ";
            cin>>candidates[i][j];
            cin.ignore();
        }
        
    }
    getch();
}
void castVote()
{
    system("cls");
    int numVoters;
    cout<<"Enter the number of voters: ";
    cin>>numVoters;
    int num1,num2;
    for (int l= 0; l<numVoters; l++)
    {
        cout<<"Voter# "<<l+1<<endl;
        cout<<"=====Socities======"<<endl;
    for (int i = 0; i < numSocities; i++)
    {
        cout<<i+1<<". "<<socitiesNames[i]<<endl;
    }
    cout<<"Enter the Number of society in which you want to cast vote: ";
    cin>>num1;
    for (int j = 0; j < numSocities; j++)
    {
        if (num1==j+1)
        {
            cout<<"Candidates: "<<endl;
            for (int k = 0; k < numCandidates[num1-1]; k++)
            {
                cout<<k+1<<". "<<candidates[j][k]<<endl;
            }
        } 
    }
    cout<<"Enter the number of candidate you want to vote: ";
    cin>>num2;
    vote[num1-1][num2-1]++;
    system("cls");
    getch();
    
    }
    
    
    
}
void voteResult()
{
    cout<<"=====Result======"<<endl;
    for (int i = 0; i < numSocities; i++)
    {
        cout<<"Societies: "<<i+1<<endl;
        int maxVotes=vote[i][0];
        int winnerIndex=0;
        for (int j = 0; j <numCandidates[i] ; j++)
        {
            cout<<j+1<<". "<<candidates[i][j]<<" Votes: "<<vote[i][j]<<endl;
            if (vote[i][j]>maxVotes)
            {
                maxVotes=vote[i][j];
                winnerIndex=j;
            } 
        }
        cout<<"Winner: "<<candidates[i][winnerIndex]<<endl;
    }
    
    
}