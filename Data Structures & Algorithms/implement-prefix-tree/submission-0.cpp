
struct Trie
{
    Trie* Nodes[26]{};
    bool isEnd{};

    ~Trie()
    {
        for(int i = 0; i < 26; i++)
        {
            if(Nodes[i])
            {
                delete Nodes[i];
                Nodes[i] = nullptr;
            }
        }
    }

    int GetIdx(char c)
    {
        int idx = c - 'a';
        if(idx < 26)
        {
            return idx;
        }
        else
        {
            return -1;
        }
    }

    void InsertNode(char c,Trie *Node)
    {
        int idx = GetIdx(c);

        if(idx != -1)
        {
            Nodes[idx] = Node;
        }
    }

    Trie *GetNode(char c)
    {
        int idx = GetIdx(c);
        if(idx != -1)
        {
            return Nodes[idx];
        }
        else
        return nullptr;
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

class PrefixTree {
public:
    PrefixTree() 
    {
        Root = new Trie();    
    }
    ~PrefixTree()
    {
        delete Root;
    }
    
    void insert(string word) 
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
    
    bool search(string word) 
    {
        Trie *RootCopy = Root;
         for(char c : word)
         {
             if(RootCopy->GetNode(c) == nullptr)
             {
                return false;
             }
             RootCopy = RootCopy->GetNode(c);
         }

         return RootCopy->IsEnd() ;
    }
    
    bool startsWith(string prefix) 
    {
        Trie *RootCopy = Root;
         for(char c : prefix)
         {
             if(RootCopy->GetNode(c) == nullptr)
             {
                return false;
             }
             RootCopy = RootCopy->GetNode(c);
         }

         return true ;
    }

    Trie *Root;
};
