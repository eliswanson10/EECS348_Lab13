/* 
-------------------------------

1. Yes, the fault is in the for loop:
for (int i = 1; i <attendance_records.size(); i++)
it starts at index 1, skipping attendance_records[0].
this is a fault because the first lecture is never counted, meaning program ignores attendance for lecture 1.

-------------------------------

2. Test case that does not execute fault:
to not execute, line must not run.
making it impossible to avoid executing the loop, so impossible to avoid the fault

-------------------------------

3. Test case that executes fault but does not cause error state:
(loop runs and executes fault, but skipping index 0 must not change internal state)

attendance: [1111111111]

expects output = PASS
actual output = PASS
no error state

-------------------------------

4. Test case that causes an error state but does not cause a failure:
(internal absent count is wrong because 0 is skipped, but final result fail or not is still correct)

attendance: [0111111111]

index 0 should be counted
theres 1 absence but program thinks there is 0, no failure still

expects output = PASS
actual output = PASS
no failure because result is same as the expected output

-------------------------------

5. Test case that causes a failure:
(fault triggered, error state, and wrong output resulting in a failure)

attendance: [0001111111]

absences = 3, student should fail
program thinks there are 2 absences meaning student passes

expects output = FAIL
actual output = PASS
causes failure

with our corrected program, all inputs should generate correct outputs:
in the code questions 5 example is implemented, leading to the expected FAIL
-------------------------------

bool fail_lecture_faulty(const vector<int>& attendance) {
    int absentcount = 0;
    for (int i = 1; i < attendance.size(); ++i) { 
        absentcount += (attendance[i] == 0);
    }
    return absentcount >= 3;
}

-------------------------------
*/

#include <iostream>
#include <vector>
using namespace std;

bool fail_lecture(const vector<int>& attendance_records) {
    int absent_count = 0;
    for (int i = 0; i < attendance_records.size(); i++) {
        if (attendance_records[i] == 0)
            absent_count++;
    }
    return absent_count >= 3;
}

int main() {
    vector<int> example = {0, 0, 0, 1, 1, 1, 1, 1, 1, 1};

    bool failed = fail_lecture(example);
    cout << "Student status: " << (failed ? "FAIL" : "PASS") << endl;
    return 0;
}