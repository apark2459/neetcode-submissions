class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> scores; // manipulate this object inside for loop
        int result = 0;

        for (string op : operations)
        {
            // (a) Check and handle if it's a number
            try {
                int num = std::stoi(op); 
                cout << "Received a number: " << num << endl;
                scores.push_back(num);
                continue;
            } catch (const std::invalid_argument& e) {
                cout << "Not a number but an operation " << op << endl;
            }
            // (b) Handle "+"" operation
            if (op == "+")
            {
                int last = scores[scores.size() - 1];
                int secondLast = scores[scores.size() - 2];
                int sum = last + secondLast;
                scores.push_back(sum);
                cout << "Handling '+' operation: appended sum " << sum << endl;
                continue;
            }
            // (c) Handle "C" operation
            if (op == "C")
            {
                cout << "Handling 'C' operation; removing last score " << scores.back() << endl;
                scores.pop_back();
                continue;
            }
            // (d) Handle "D" operation
            if (op == "D")
            {
                int doubled = scores.back() * 2;
                scores.push_back(doubled);
                cout << "Handling doubling operation; added " << doubled << endl;
                continue;
            }
        }
        // Sum up entries in scores 
        for (int score : scores)
        {
            result += score;
        }
        return result;
    }
};