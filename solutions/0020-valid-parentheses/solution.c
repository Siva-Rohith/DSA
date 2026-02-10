struct node{
    char c;
    struct node *next;
};

struct node* top = NULL;

void push(char c){
    struct node *new = (struct node*)malloc(sizeof(struct node));
    new->c = c;
    new->next = NULL;
    if(top == NULL) 
        top = new;
    else{
        new->next = top;
        top = new;
    }
}

void pop(){
    if(top != NULL){
        struct node* temp = top;
        top = temp->next;
        free(temp);
    }
}

bool isValid(char* s) {
    top = NULL;

    for(int i = 0 ; s[i] != '\0' ; i++){
        char br = s[i];
        if(br == '(' || br =='[' || br == '{') 
            push(br);
        else {
            if(top == NULL) return false;
            if((top->c == '(' && br == ')') || 
               (top->c == '[' && br == ']') || 
               (top->c == '{' && br == '}')) 
                pop();
            else 
                return false;
        }
    }
    
    if(top == NULL)
        return true;
    else 
        return false;
}

