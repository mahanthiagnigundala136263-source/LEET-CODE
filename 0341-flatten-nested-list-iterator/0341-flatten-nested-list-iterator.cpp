class NestedIterator {
public:
    stack<NestedInteger> st;

    NestedIterator(vector<NestedInteger>& nestedList) {
        for (int i = nestedList.size() - 1; i >= 0; i--) {
            st.push(nestedList[i]);
        }
    }

    int next() {
        int num = st.top().getInteger();
        st.pop();
        return num;
    }

    bool hasNext() {
        while (!st.empty()) {
            NestedInteger curr = st.top();

            if (curr.isInteger()) {
                return true;
            }

            st.pop();

            vector<NestedInteger> v = curr.getList();

            for (int i = v.size() - 1; i >= 0; i--) {
                st.push(v[i]);
            }
        }

        return false;
    }
};