#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    Node *left;
    int val;
    Node *right;

    Node(int val)
    {
        this->left = NULL;
        this->val = val;
        this->right = NULL;
    }
};

Node *inputNodes()
{
    int root, l, r;
    queue<Node *> q;
    cin >> root;
    if (root == -1)
        return NULL;
    Node *rootNode = new Node(root);
    q.push(rootNode);
    while (!q.empty())
    {
        cin >> l >> r;
        Node *val = q.front();
        q.pop();

        if (l != -1)
        {
            Node *leftNode = new Node(l);
            val->left = leftNode;
            q.push(leftNode);
        }
        if (r != -1)
        {
            Node *rightNode = new Node(r);
            val->right = rightNode;
            q.push(rightNode);
        }
    }
    return rootNode;
}

void countLeafNodes(Node *root, vector<int> &v)
{
    if (root == NULL)
    {
        return;
    }
    if (root->left == NULL && root->right == NULL)
    {
        v.push_back(root->val);
    }
    countLeafNodes(root->left, v);
    countLeafNodes(root->right, v);
}
int main()
{
    vector<int> v;
    map<int, int> mp;
    Node *rootNode = inputNodes();
    countLeafNodes(rootNode, v);
    for (int val : v)
    {
        mp[val]++;
    }

    int maxval = INT_MIN;
    int maxKey=0;
    for (auto it : mp)
    {
        if (it.second > maxval)
        {
            maxval = it.second;
            maxKey=it.first;
        }
    }
    cout << maxKey << endl;

    return 0;
}