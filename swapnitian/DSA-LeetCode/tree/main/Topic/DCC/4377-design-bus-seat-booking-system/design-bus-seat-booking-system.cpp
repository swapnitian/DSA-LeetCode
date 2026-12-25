class BusBooking {
void SeatAD(vector<vector<int>> &price, vector<vector<int>> &isbook, int idx1, char c){
    int idx2 = (c == 'A') ? 1 : 2;
    if(isbook[idx1][c - 'A'] == 1){
        TotalTime -= price[idx1][c-'A'];
        price[idx1][c-'A'] = 0;
        isbook[idx1][c-'A'] = 0;
        MinTime--;
    }else{
        if(isbook[idx1][idx2] == 1){
            TotalTime += 3;
            price[idx1][c-'A'] = 3;
        }else{
            TotalTime++;
            price[idx1][c-'A'] = 1;
        }
        isbook[idx1][c-'A'] = 1;
        MinTime++;
    }
}
void SeatBC(vector<vector<int>> &price, vector<vector<int>>&isbook,               int idx, char c){
    if(isbook[idx][c-'A'] == 1){
        TotalTime -= price[idx][c-'A'];
        price[idx][c-'A'] = 0;
        isbook[idx][c-'A'] = 0;
        MinTime--;
    }else{
        TotalTime++;
        price[idx][c-'A'] = 1;
        isbook[idx][c-'A'] = 1;
        MinTime++;
    }
}
public:
    vector<vector<int>> isbook, price;
    int TotalTime = 0;
    int MinTime = 0;
    int N;
    BusBooking(int n) {
        N = n;
        isbook = vector<vector<int>>(n+1, vector<int>(4, 0));
        price =  vector<vector<int>>(n+1, vector<int>(4, 0));
    }
    
    void toggle(string seat) {
        int len = seat.size() - 1;
        int idx = stoi(seat.substr(1, len));
    
        if(seat[0] == 'A'){
            SeatAD(price, isbook, idx, seat[0]);
        }else if(seat[0] == 'B'){
            SeatBC(price, isbook, idx, seat[0]);
        }else if(seat[0] == 'C'){
            SeatBC(price, isbook, idx, seat[0]);
        }else{
            SeatAD(price, isbook, idx, seat[0]);
        }
        
    }
    
    int getTotalTime() {
        return TotalTime;
    }
    
    int getMinTime() {
        return MinTime;
    }
};

/**
 * Your BusBooking object will be instantiated and called as such:
 * BusBooking* obj = new BusBooking(n);
 * obj->toggle(seat);
 * int param_2 = obj->getTotalTime();
 * int param_3 = obj->getMinTime();
 */