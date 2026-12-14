function solution(board, moves) {
    var answer = 0;
    const stack = [];
    
    for(let i=0; i<moves.length; i++){
        let k = moves[i];
        for(let j =0; j<board.length; j++){
            if(board[j][k-1] !== 0){
                if(board[j][k-1] === stack[stack.length-1]){
                    stack.pop();
                    answer = answer+2;
                } else {
                    stack.push(board[j][k-1]);
                }
                
                board[j][k-1] = 0;
                break;
            }
        }
    }
    return answer;
}