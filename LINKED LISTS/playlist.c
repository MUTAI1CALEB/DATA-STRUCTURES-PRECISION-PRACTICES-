#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node{
    char Song_name[50], Artist[50];
    struct node *next;
};
struct node *createNewsong(char Song_name[], char Artist[]){
    struct node *newsong = (struct node *)malloc(sizeof(struct node));
    strcpy(newsong -> Song_name, Song_name);
    strcpy(newsong -> Artist, Artist);
    newsong -> next = NULL;
    return newsong;
}
void print_Playlist(struct node *head){
    struct node *current = head;
    while(current != NULL){
        printf("Song: %s\n", current -> Song_name);
        printf("Artist: %s\n", current -> Artist);
        current = current ->next;
    }
}
void insertbegg(struct node **head, struct node *temp){
    temp-> next = *head;
    *head = temp;
}
void insertEnd3(struct node **head, struct node *ellie){
    if(*head==NULL){
        *head = ellie;
        return;
    }
    struct node *ptr = *head;

    while(ptr->next != NULL){
        ptr = ptr->next;
    }
    ptr->next = ellie;

}
void insertpos(struct node **head, struct node *dorry, int pos){
    struct node *ptr2 = *head;
    //ptr2 = (struct node *)malloc(sizeof(struct node));
    //when commented the function works because creating a new memory location throw away the address of head
    //thus ptr2 points to garbage value
    int i;
    for(i=1;i<pos-1;i++){
        ptr2 = ptr2 -> next;
    }
    dorry -> next = ptr2 -> next;
    ptr2 -> next = dorry;
};
void freePlaylist(struct node *head){
    struct node *temp = head;
    while(head != NULL){
        temp = head;
        head = head ->next;
        free(temp);
    }
}

int main(){
    struct node *head = NULL;
    struct node *temp = NULL;
    struct node *current = NULL;


    printf("Enter the number of songs you want to add:\n");
    int n;
    scanf("%d", &n);
    getchar(); //consume the newline character left by scanf
    for(int i=0;i<n;i++){
        
        char songname[50], artist[50];
        printf("Enter the song name:\n");
        fgets(songname, sizeof(songname), stdin);
        songname[strcspn(songname, "\n")] = 0; //remove newline character if present
        printf("Enter the artist name:\n");
        fgets(artist, sizeof(artist), stdin);
        artist[strcspn(artist, "\n")] = 0; //remove newline character if present

        temp = createNewsong(songname, artist);

        if (head ==NULL){
            head = temp;
            current = head;
        }
        else{
            current -> next = temp;
            current = current -> next;
        }
    }
    printf("YOUR CURRENT PLAYLIST IS :\n");
    print_Playlist(head);

    printf("Do you want to add more songs? (yes or no):\n");
    char choice[10];
    fgets(choice, sizeof(choice), stdin);
    choice[strcspn(choice, "\n")]=0; //remove newline character if present
    if(strcmp(choice, "yes")==0){
        printf("Where do you want to add the new song? (beginning or end or position):\n");
        char position[10];
        fgets(position, sizeof(position), stdin);
        position[strcspn(position, "\n")]=0; //remove newline character if present
        if(strcmp(position, "beginning")==0){
            int m;
            printf("How many more songs do you want to add:\n");
            scanf("%d", &m);
            getchar();
            for(int i=0;i<m;i++){
                char songname[50], artist[50];
                printf("Enter the song name:\n");
                fgets(songname, sizeof(songname), stdin);
                songname[strcspn(songname, "\n")] = 0; //remove newline character if present
                printf("Enter the artist name:\n");
                fgets(artist, sizeof(artist), stdin);
                artist[strcspn(artist, "\n")] = 0; //remove newline character if present

                temp = createNewsong(songname, artist);
                insertbegg(&head, temp);

            }
        }
        else if (strcmp(position, "end")==0){
            int m;
            printf("How many more songs do you want to add:\n");
            scanf("%d", &m);
            getchar();
            for(int i=0;i<m;i++){
                char songname[50], artist[50];
                printf("Enter the song name:\n");
                fgets(songname, sizeof(songname), stdin);
                songname[strcspn(songname, "\n")] = 0; //remove newline character if present
                printf("Enter the artist name:\n");
                fgets(artist, sizeof(artist), stdin);
                artist[strcspn(artist, "\n")] = 0; //remove newline character if present

                temp = createNewsong(songname, artist);
                insertEnd3(&head, temp);
            }
        }      
        else if(strcmp(position, "position")==0){
            int pos,m;
            printf("Enter the position to insert the new song:\n");
            scanf("%d", &pos);
            printf("How many more songs do you want to add:\n");
            scanf("%d", &m);
            getchar();
            for(int i=0;i<m;i++){
                char songname[50], artist[50];
                printf("Enter the song name:\n");
                fgets(songname, sizeof(songname), stdin);
                songname[strcspn(songname, "\n")] = 0; //remove newline character if present
                printf("Enter the artist name:\n");
                fgets(artist, sizeof(artist), stdin);
                artist[strcspn(artist, "\n")] = 0; //remove newline character if present

                temp = createNewsong(songname, artist);
                insertpos(&head, temp, pos);
            }

        }
        
    printf("YOUR UPDATED PLAYLIST IS :\n");
    print_Playlist(head);

    freePlaylist(head);

    }
    return 0;
}

