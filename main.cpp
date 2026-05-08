#include <iostream>
#include <vector>

void displayNum();
void makeVec();
void favColor();
void greet(std::vector<std::string> vec);


int main(){

    //#1 problem
    displayNum();

    //#2 problem
    makeVec();

    //#3 problem
    favColor();

    //#4 problem
    int numOfNames;
    std::vector<std::string> names;
    
    //getting the amount of names
    std:: cout << "How many names do you have?" << std::endl;
    std::cin >> numOfNames;
    //inserting name into vector

    for(int i = 0;i<numOfNames;i++){
        std::string name;
        std::cout << "Enter a name: ";
        std::cin >> name;
        names.push_back(name);
    }
    //call functions
    greet(names);


    return 0;
}

void displayNum(){
    //creating vector
    std::vector<int> vec = {0,1,2,3,4};

    //displaying 3rd number in vector
    std::cout << "The third number is " << vec[2] << std::endl;

    //removing last element
    vec.pop_back();

    //displaying all of the numbers
    std::cout << "The following is all of the numbers except the last one:" << std::endl;
    for(int num : vec){
        std::cout << num << std::endl;
    }
}

void makeVec(){
    //creating vec
    std::vector<int> vec;
    std::string ans = "yes";
    int answer;
    //while loop for all of the answers to the problem
    while(ans == "yes"){
        std::cout << "Enter a number: ";
        std::cin >> answer;
        vec.push_back(answer);
        

        std::cout << "These are the following numbers in the vector: " << std::endl;
        for(int num: vec){
            std::cout << num << std::endl;
        }
        //getting size and displaying
        int size = vec.size();
        std::cout << "Size of the vector: " << size << std::endl;

        //while loop continuer
        std::cout << "Do you wish to continue?" << std::endl;
        std::cin >> ans;
    }
}

void favColor(){
    std::vector<std::string> vec;
    std::string ans = "yes";
    std::string answer;

    //while loop for the answers
    while(ans == "yes"){
        std::cout << "What is your favorite color?" << std::endl;
        std::cin >> answer;
        //putting elements in the vector
        vec.push_back(answer);
        std::cout << "Do you wish to enter another color?" << std::endl;
        std::cin >> ans;
    }
    std::cout << "Your favorite color(s): " << std::endl;
    //displaying all of the elements
    for(std::string col:vec){
        std::cout << col<< std::endl;
    }
}
void greet(std::vector<std::string> vec){
    //displaying full name by adding all of the elements to the new string
    std::string fullName = "";
    for(std::string name:vec){
        fullName = fullName + " " + name;
    }
    //greeting the user with full name
    std::cout << "Good Morning" << fullName;
}