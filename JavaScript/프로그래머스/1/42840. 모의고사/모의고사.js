function solution(answers) {
    var answer = [];
    const Num1 = [1,2,3,4,5]; //5
    const Num2 = [2,1,2,3,2,4,2,5]; //8
    const Num3 = [3,3,1,1,2,2,4,4,5,5]; //10
    
    let Num1Score =0;
    let Num2Score =0;
    let Num3Score =0;
    
    for(let i =0; i<answers.length; i++){
        if(answers[i] == Num1[i%5]){
            Num1Score ++;
        }
        if(answers[i] == Num2[i%8]){
            Num2Score ++;
        }
        if(answers[i] == Num3[i%10]){
            Num3Score++;
        }
    }
    const Max = Math.max(Num1Score,Num2Score,Num3Score);
    
    if(Max == Num1Score){
        answer.push(1);
    } 
    if (Max == Num2Score){
        answer.push(2);
    }
    if (Max == Num3Score){
        answer.push(3);
    }
    return answer;
}