function solution(numbers, hand) {
    var answer = '';
    let left = [3,0];
    let right = [3,2];
    
    const keypad = [
        [3,1], //0번
        [0,0], //1번
        [0,1], //2번
        [0,2], //3번
        [1,0], //4번
        [1,1], //5번
        [1,2], //6번
        [2,0], //7번
        [2,1], //8번
        [2,2], //9번
    ]
    
    for(let i=0; i<numbers.length; i++){
        if(numbers[i] % 3 === 1){
            answer += 'L';
            left = keypad[numbers[i]];
        }
        else if (numbers[i] % 3 === 0 && numbers[i] !== 0){
            answer += 'R';
            right = keypad[numbers[i]];
        }
        else {
            let leftDiff = Math.abs(keypad[numbers[i]][0] - left[0]) + Math.abs(keypad[numbers[i]][1] - left[1]);
            let rightDiff = Math.abs(keypad[numbers[i]][0] - right[0]) + Math.abs(keypad[numbers[i]][1] -right[1]);
            
            if(leftDiff > rightDiff){
                answer += 'R';
                right = keypad[numbers[i]];
            }
            else if ( leftDiff < rightDiff){
                answer += 'L';
                left = keypad[numbers[i]];
            }
            else{
                if(hand === "left"){
                    answer += 'L';
                    left = keypad[numbers[i]];
                }
                else {
                    answer += 'R';
                    right = keypad[numbers[i]];
                }
            }
        }
    }
    return answer;
}