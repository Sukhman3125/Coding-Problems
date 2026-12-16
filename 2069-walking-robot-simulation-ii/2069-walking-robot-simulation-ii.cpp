class Robot {
private:
    static inline pair<int, int> dirs[] = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
    static inline string dirMp[] = {"East", "North", "West", "South"};
    int w, h;
    int dir, i, j;

public:
    Robot(int width, int height) {
        w = width;
        h = height;
        i = 0, j = 0, dir = 0;
    }

    void step(int num) {
        int pathLen = 2 * (w + h - 2);
        num = num % pathLen;

        if(num==0)          // to ensure direction correctness for round trip
            num = pathLen;

        while (num) {
            auto [di, dj] = dirs[dir];
            i += di, j += dj;

            if (i < 0 || j < 0 || i >= w || j >= h) {
                i -= di, j -= dj;
                dir = (dir + 1) % 4;
                continue;
            }

            num--;
        }
    }

    vector<int> getPos() { 
        return {i, j}; 
    }

    string getDir() { 
        return dirMp[dir]; 
    }
};

/**
 * Your Robot object will be instantiated and called as such:
 * Robot* obj = new Robot(width, height);
 * obj->step(num);
 * vector<int> param_2 = obj->getPos();
 * string param_3 = obj->getDir();
 */