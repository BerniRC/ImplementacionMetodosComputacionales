#include <iostream>
#include <string>
#include <unordered_map>
using namespace std; 


class State{
    private:

    public:
        string name; 
        bool isFinal; 
        bool isDeathState;
        unordered_map<string, State> transitions;
        void Name(string); 
        State(string name, bool isFinal, bool isDeathState);
        void addTransition(string, State, string, State); 
        void addTransition(string, State);
        State getNextTransition(string);
        void printState();
};

State::State(string name, bool isFinal, bool isDeathState)
{
    this->name = name; 
    this->isDeathState = isDeathState; 
    this->isFinal = isFinal;
}
    
void State::addTransition(string symbol, State state){
    this->transitions.insert({symbol, state});
}

State State::getNextTransition(string symbol){
    return this->transitions[symbol];
}

void State::printState(){
    cout<<this->name<<endl;
}

void State::Name(string symbol){
    cout<<symbol<<"     "<<this->name; 
}