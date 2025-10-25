#include <iostream>
#include <vector>
#include <fstream>

// Adjective list sourced from Positive-Adjective-List.txt by xeoncross
// Adjective list sourced from negative-words.txt by mkulakowski2

using namespace std;

int main() {
    
    // Find alliterations
    // Find repetitions 
    // Find rhymes
    
    vector<string> poem;
    string userPoem;
    int poem_word_length = 0;
    int happywords = 0; int sadwords = 0;
    int alliterations = 0;
    
    while (cin >> userPoem){
        poem.push_back(userPoem);
    }
    
    
    poem_word_length = poem.size();
    
    
    
    ifstream happyfile("happywords.txt");
    ifstream sadfile("sadwords.txt");
    
    string word;
    
    for (int i = 0; i < poem_word_length; i++){
        
        
        happyfile.clear();      // restarts back at the front of the list
        happyfile.seekg(0);
        sadfile.clear();
        sadfile.seekg(0);
        
        while (happyfile >> word){
            
            if(poem[i] == word){
                
                cout << poem[i] << " is postive!" << endl;
                happywords++;
            }
            
        }
        while (sadfile >> word){
            
            if(poem[i] == word){
                
                cout << poem[i] << " is negative!" << endl;
                sadwords++;
            }
            
        }
        
        if(i > 0 && poem[i][0] == poem[i-1][0]){
            
            alliterations ++;
            cout << poem[i-1] << " and " << poem[i] << endl;
            
        }
        
        
        
        
        
    }
    
    cout << "There were " << alliterations << " pairs of alliterations!" << endl;
    if (happywords > sadwords){
        
        int score = happywords - sadwords;
        cout << "Score of: +" << score << endl;
        if(score <= 3){
            cout << "Sentiment is slightly postive!" << endl;
        }
        else{
            cout << "Sentiment is very positive!! :)" << endl;
        }
        
    }
    else if(sadwords > happywords){
        
        int score = happywords - sadwords;
        cout << "Score of: " << score << endl;
        if (score >= -3){
            cout << "Sentiment is slightly negative" << endl;
        }
        else{
            cout << "Sentiment is very negative :(" << endl;
        }
        
    }
    
    else{
        cout << "Sentiment is unclear...";
    }
    
    return 0;
}
