/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
        ListNode * merge(ListNode *l1, ListNode*l2){
              if(l1==NULL && l2==NULL)return NULL;

              if(l1==NULL)return l2;
              else if(l2==NULL)return l1;

              ListNode *dummy= new  ListNode(-1);
              ListNode *curr= dummy;

              while(l1!= NULL && l2!= NULL){
                  if(l1->val <=l2->val){
                     curr->next= l1;
                     l1= l1->next;
                  }
                  else{
                    curr->next= l2;
                     l2= l2->next;
                  }
                  curr= curr->next;
              }
              if(l1 != NULL){
                   curr->next= l1;
              }
              if(l2!= NULL){
                curr->next= l2;
              }
            
              return dummy->next;
        }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
           int n= lists.size();
           ListNode* ans= NULL;
           for(int i=0; i<n; i++){
               ans= merge(ans, lists[i]);
           }

           return ans;
    }
};