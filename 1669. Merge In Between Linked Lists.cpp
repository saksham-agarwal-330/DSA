// Problem 1669. Merge In Between Linked Lists
// https://leetcode.com/problems/merge-in-between-linked-lists/

#include<iostream>
#include<vector>
using namespace std;

class ListNode{
    public:
        int val;
        ListNode* next;

        ListNode(int val){
            this->val = val;
            this -> next = NULL;
        }
};

ListNode* createLL(vector<int>list){
    ListNode* head = NULL;
    ListNode* tail = NULL;
    for(int val : list){
        ListNode* newNode = new ListNode(val);
        if(head == NULL){
            head = newNode;
            tail = newNode;
        }
        else{
            tail -> next = newNode;
            tail = newNode;
        }
    }
    return head;
}

class Solution {
public:
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* ptr = list1;
        for(int i =0;i<a-1;i++){
            ptr = ptr -> next;
        }

        ListNode* qtr = ptr -> next;
        for(int i =0;i<b-a+1;i++){
            qtr = qtr -> next;
        }
        
        ptr->next = list2;
        while(list2 -> next != NULL){
            list2 = list2 -> next;
        }

        list2 -> next = qtr;
        return list1;
    }

    void printLL(ListNode* list){
        while(list != NULL){
            cout<<list->val<<" ";
            list = list -> next;
        }
    }
};

int main(){
    ListNode* list1 = createLL({10,1,13,6,9,5});
    ListNode* list2 = createLL({1000000,1000001,1000002});
    int a = 3;
    int b = 4;

    Solution sol;
    ListNode* merged = sol.mergeInBetween(list1,a,b,list2);

    sol.printLL(merged);
    return 0;
}