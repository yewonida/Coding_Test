function solution(s){
    var answer = true;
    
    var Pcount =0;
    var Ycount =0;
    
    for(const character of s){
        if(character === "P" || character === "p" ){
            Pcount += 1;
        }
        else if (character === "Y" || character === "y" ){
            Ycount += 1;
        }
    }
    
    if(Pcount !== Ycount ){
        answer = false;
    }
    

    return answer;
}