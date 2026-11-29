struct Trie
{
    Trie *Nodes[26]{};
    bool isEnd{};

    int GetIdx(char c)
    {
        return c - 'a';
    }

    void InsertNode(char c,Trie *Node)
    {
        int idx = GetIdx(c);
        Nodes[idx] = Node;
    }

    Trie *GetNode(char ch)
    {
        int idx = GetIdx(ch);
        return Nodes[idx];
    }

    void EndWord()
    {
        isEnd = true;
    }

    bool IsEnd()
    {
        return isEnd;
    }
};

class WordDictionary {
public:
    WordDictionary() {
        Root = new Trie();
    }
    
    void addWord(string word) 
    {
        Trie *RootCopy = Root;
        for(char c : word)
        {
            if(RootCopy->GetNode(c) == nullptr)
            {
                RootCopy->InsertNode(c,new Trie());
            }
            RootCopy = RootCopy->GetNode(c);
        }  
        RootCopy->EndWord();  
    }
    bool solve(Trie *Head,std::string word,int jIndex,int count)
    {
       if(Head == nullptr)// || count > 2)
       {
        return false;
       }

       if(jIndex == word.length())
       {
        return Head->IsEnd();
       }

       char ch = word[jIndex];

       if(ch != '.')
       {
        Trie *next = Head->GetNode(ch);
        if(next == nullptr)
        {
            return false;
        }
        else
        {
            return solve(next,word,jIndex + 1,count);
        }
       }
       else
       {
        count++;
        for(int i = 0; i < 26; i++)
        {
            if(Head->Nodes[i] != nullptr)
            {

                if(solve(Head->Nodes[i],word,jIndex + 1,count))
                {
                    return true;
                }
            }
        }
        return false;//no one can
       }
       return false;
    }
    bool search(string word) 
    {
        
         Trie *RootCopy = Root;
         int count = 0;
         return solve(RootCopy,word,0,count);
         
         
    }
    Trie *Root{};
};




