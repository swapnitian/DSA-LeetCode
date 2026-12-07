class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();

        if(n == 1 && hamsters[0] == 'H') return -1;
        if(n > 1 && hamsters[0] == hamsters[1] && hamsters[0] == 'H') return -1; 
        if(n > 1 && hamsters[n-1] == hamsters[n-2] && hamsters[n-1] == 'H') return -1;

        int food = 0;
        for(int i = 0; i < n; i++){
            if(hamsters[i] == 'H'){
                if(i != 0 && hamsters[i-1] == '#') continue;

                if(i > 0 && i < n-1 && hamsters[i] == 'H' && hamsters[i] == hamsters[i-1] && hamsters[i] == hamsters[i+1]) return -1;

                bool f1 = true;
                if(i < n-1 && hamsters[i+1] == '.'){
                    hamsters[i+1] = '#';
                    food++;
                    f1 = false;
                }
                else if(i > 0 && f1 && hamsters[i-1] == '.'){
                    hamsters[i-1] = '#';
                    food++;
                } 
            }
        }

        return food;
    }
};