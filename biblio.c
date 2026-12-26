#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define NBR_BOOK 15
#define MAX_BOOK 30

int choice, i, Books[MAX_BOOK], many, choice2;
int nbr = 15, Id;
char bookname[MAX_BOOK][100] = {
    "Le Petit Prince",
    "L'Etranger",
    "Les Miserables",
    "Le Pere Goriot",
    "Madame Bovary ",           
    "Le Comte de Monte-Cristo",
    "1984",                  
    "Harry Potter",      
    "Le Seigneur des anneaux",  
    "Le Pain nu",              
    "Le Passe simple",          
    "Les Mille et Une Nuits",   
    "L'Alchimiste",             
    "Le C pour les nuls",       
    "Clean Code",              
};
char authorname[MAX_BOOK][100] = {
    "Antoine de Saint-Exupery",
    "Albert Camus",
    "Victor Hugo",
    "Honore de Balzac",
    "Gustave Flaubert",
    "Alexandre Dumas",
    "George Orwell",
    "J.K. Rowling",
    "J.R.R. Tolkien",
    "Mohamed Choukri",
    "Driss Chraibi",
    "Anonyme",
    "Paulo Coelho",
    "Dan Gookin",
    "Robert C. Martin"
};

void DisplayBooks () {
    
    for (i = 0; i < MAX_BOOK; i++){
        if (bookname[i][0] != '\0'){
            printf("%d  : %s - %s \n", i+1, bookname[i], authorname[i]);
        } else {
            printf("%d  : No Book !\n", i+1);
        }
    }
}

void SearchBookId () {
        printf("Entre the Id : ");
        scanf("%d", &Id);
        if (Id < 1 || Id > MAX_BOOK || bookname[Id - 1][0] == '\0'){
                printf("There is no book with this Id !");
        } else {
                printf("%d : %s - %s\n\n", Id , bookname[Id - 1], authorname[Id - 1]);
        }
}

void ToLower (char src[], char dest[]) {
        int k;
        for (k = 0; src[k] != '\0'; k++){
                dest[k] = tolower((unsigned char)src[k]);
        }
        dest[k] = '\0';   // end of the string
}

void SearchBookTitle () {
        char word[100], lowWord[100], lowTitle[100];
        int found = 0;

        printf("Entre a Title : ");
        scanf(" %99[^\n]", word);
        ToLower(word, lowWord);

        for(i = 0; i < MAX_BOOK; i++){
                if(bookname[i][0] == '\0') continue;   // skip empty places
                ToLower(bookname[i], lowTitle);
                if(strstr(lowTitle, lowWord) != NULL){
                        printf("%d : %s - %s\n\n", i+1, bookname[i], authorname[i]);
                        found = 1;
                }
        }
        if(found == 0)
                printf("No book with this Title !\n\n");
}

void SearchBookAuthor () {
        char word2[100], lowWord[100], lowAuthor[100];
        int found = 0;

        printf("Entre an Author : ");
        scanf(" %99[^\n]", word2);
        ToLower(word2, lowWord);

        for(i = 0; i < MAX_BOOK; i++){
                if(bookname[i][0] == '\0') continue;   // skip empty places
                ToLower(authorname[i], lowAuthor);
                if(strstr(lowAuthor, lowWord) != NULL){
                        printf("%d : %s - %s\n\n", i+1, bookname[i], authorname[i]);
                        found = 1;
                }
        }
        if(found == 0)
                printf("No book with this Author !\n\n");
}

void Delete_Book () {
        int Iddelt;
        printf("DELETE FUNCTION STARTED\n");
        if(nbr == 0){
                printf("THere is no book to delete !\n");
        } else {
                printf("Entre the Id of the Book : ");
                scanf("%d", &Iddelt);
                if(Iddelt < 1 || Iddelt > nbr || bookname[Iddelt - 1][0] == '\0'){
                        printf("There is no book with this Id !\n\n");
                } else {
                        bookname[Iddelt - 1][0] = '\0';
                        authorname[Iddelt - 1][0] = '\0';
                        nbr--;
                        printf("Book Deleted !\n\n");
                }
        }
}

void Add_book () {
        if (nbr >= MAX_BOOK){
                printf("No place, Sorry !");
        } else {
                for (i = 0; i < MAX_BOOK; i++){
                        if (bookname[i][0] == '\0') break;
                }
                printf("Entre the book name : ");
                scanf(" %99[^\n]", bookname[nbr]);
                printf("Entre the author name : ");
                scanf(" %99[^\n]", authorname[nbr]);
                nbr++;
                printf("Book added to Id %d", i+1);
        }     
}

void How_many () {
        printf("We have %d Book\n\n", nbr);
}

void DisplayMenu () {
        printf("======Hello======\n");
        printf("     1.Display Books\n");
        printf("     2.How many Books\n");
        printf("   3.Search Book By Author\n");
        printf("   4.Search Book By Title\n");
        printf("    5.Search Book By Id\n");
        printf("       6.Delete Book\n");
        printf("        7.Add Book\n");
        printf("          8.Exit\n");
}

int main () {
        int choice1 ;  
        for (;;){
                DisplayMenu ();
                printf("Choice: ");
                scanf("%d", &choice1);

                if (choice1 == 1){
                        DisplayBooks();
                } else if (choice1 == 2){
                        How_many();
                } else if (choice1 == 3){
                        SearchBookAuthor();
                } else if (choice1 == 4){
                        SearchBookTitle();
                } else if (choice1 == 5){
                        SearchBookId();
                } else if (choice1 == 6){
                        Delete_Book();
                } else if (choice1 == 7){
                        Add_book();
                } else if (choice1 == 8){
                        printf("Goodby !\n\n");
                        break;
                } else {
                        printf("Invalid choice !\n\n");
                }
        }
    return 0;
}