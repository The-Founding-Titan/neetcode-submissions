class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;

        for (auto it : operations){
            if (it == "+"){
                int final = 0;
                int a = st.top();
                st.pop();
                final = final + a;
                int b = st.top();
                st.pop();
                
                final = final + b;
                st.push(b);
                st.push(a);
                st.push(final);

            }

            else if (it == "D"){
                int dou = 0;
                int c = st.top();
                st.pop();
                dou = c * 2;
                st.push(c);
                st.push(dou);
            }

            else if (it == "C"){
                st.pop();
            }

            else{
                st.push(stoi(it));
            }
        }

        int sum = 0;
        while (!st.empty()){
            int s = st.top();
            sum += s;
            st.pop();
        }

        return sum;
        
    }
};