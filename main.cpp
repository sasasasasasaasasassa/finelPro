#include <iostream>
#include <string>
using namespace std;

class Obstacle {
protected:
    int distend;
    string name;
public:
    Obstacle() { }
    Obstacle(int d, string n) {
        distend = d;
        name = n;
    }

    int SetDistend(int newDistend) { distend = newDistend; }
    string SetName(string newName) { name = newName; }

    const int GetDistend() const { return distend; }
    const string GetName() const { return name; }

    virtual string GetType() = 0;
};

class RunRoud: public Obstacle {
    int length;
public:
    RunRoud() { }
    RunRoud(int l) : Obstacle(length, "run roud") { length = l; }

    int SetLenght(int newLenght) { length = newLenght; }
    const int GetLenght() const { return length; }

    string GetType() override { return "Run"; }
};

class Woll: public  Obstacle {
    int height;
public:
    Woll() { }
    Woll(int h) : Obstacle(height, "woll") { height = h; }

    int SetHeight(int newHeight) { height = newHeight; }
    const int GetHeight() const { return height; }

    string GetType() override { return "Jamp"; }
};


class Participant {
protected:
    int age;
    string name;
    int maxRunDistance;
    int maxJumpHeight;

    bool isActive;

    void run(int distend) {
        cout << "Name: " << name << "\tWont run distend: " << distend << endl;
    }

    void jump(int distend) {
        cout << "Name: " << name << "\tWont jump distend: " << distend << endl;
    }
public:
    Participant();
    Participant(int a, string n, int mRD, int mJH, bool iA) {
        age = a;
        name = n;
        maxRunDistance = mRD;
        maxJumpHeight = mJH;
        isActive = iA;
    }

    virtual ~Participant();

    int SetAge(int newAge) { age = newAge; }
    string SetName(string newName) { name = newName; }
    int SetMaxRunDistance(int newMaxRunDistance) { maxRunDistance = newMaxRunDistance; }
    int SetMaxJumpHeight(int newMaxJumpHeight) { maxJumpHeight = newMaxJumpHeight; }
    bool SetIsActive(bool newIsActive) { isActive = newIsActive; }

    const int GetAge() const { return age; }
    const string GetName() const { return  name; }
    const int GetMaxRunDistance() { return maxRunDistance; }
    const int GetMaxJumpHeight() { return maxJumpHeight; }
    const bool GetIsActive() { return isActive; }

    bool overcome(Obstacle* obstacle) {
        if (!isActive) {
            return false;
        }

        string obstacleType = obstacle->GetType();
        int distance = obstacle->GetDistend();

        if (obstacleType == "біг") {
            run(distance);
            if (distance <= maxRunDistance) {
                cout << "Учасник [" << name << "] пройшов перешкоду ["
                     << obstacle->GetName() << "] на дистанції ["
                     << distance << "]" << endl;
                return true;
            } else {
                cout << "Учасник [" << name << "] не пройшов перешкоду ["
                     << obstacle->GetName() << "] на дистанції ["
                     << distance << "]. Пройдено [" << maxRunDistance << "]" << endl;
                isActive = false;
                return false;
            }
        } else if (obstacleType == "стрибок") {
            jump(distance);
             if (distance <= maxJumpHeight) {
                cout << "Учасник [" << name << "] пройшов перешкоду ["
                     << obstacle->GetName() << "] на дистанції ["
                     << distance << "]" << endl;
                return true;
            } else {
                cout << "Учасник [" << name << "] не пройшов перешкоду ["
                     << obstacle->GetName() << "] на дистанції ["
                     << distance << "]. Пройдено [" << maxJumpHeight << "]" << endl;
                isActive = false;
                return false;
            }
        }
        return false;
    }
};

class Human: Participant {
public:
    Human(int a, string n, int mRD, int mJH, bool iA): Participant(a, n, mRD, mJH, iA) { }

};

class Cat: Participant {
    Cat(int a, string n, int mRD, int mJH, bool iA): Participant(a, n, mRD, mJH, iA) { }
};

class Robot: Participant {
    Robot(int a, string n, int mRD, int mJH, bool iA): Participant(a, n, mRD, mJH, iA) { }
};

int main() {

}