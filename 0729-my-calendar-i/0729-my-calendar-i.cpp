class MyCalendar {
public:
vector<pair<int,int>> e;
    MyCalendar() {
        
    }
    
    bool book(int startTime, int endTime) {
        for(auto event:e){
            if(startTime<event.second && endTime>event.first){
                return false;
            }
        }
        e.push_back({startTime,endTime});
        return true;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */