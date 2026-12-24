class Dsu{
private:
    vector<int> parent;
    vector<int> rank;
    int n;
    void initialise(){
        for(int i=1;i<=n;i++)
            parent[i]=i;
    }
public:
    Dsu(int n){
        this->n=n;
        parent=vector<int>(n+1);
        this->initialise();
        rank=vector<int>(n+1,1);
    }
    int find(int a){
        if(parent[a]==a)
            return a;
        return parent[a]=find(parent[a]);
    }
    bool unionFind(int a,int b){
        a=find(a);
        b=find(b);
        if(a==b)
            return false;
        else if(rank[a]>=rank[b]){
            rank[a]+=rank[b];
            parent[b]=parent[a];
        }  
        else{
            rank[b]+=rank[a];
            parent[a]=parent[b];
        }
        return true;  
    }
};
class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        Dsu* ds=new Dsu(edges.size()+1);
        for(auto x:edges){
            if(!ds->unionFind(x[0],x[1])){
                return x;
            }
        }
        return {-1,-1};
        
    }
};
