function solution(nums) {
    var answer = 0;
    const s = new Set(); // 중복이 불가능한..
    
    for(const num of nums) {
        s.add(num); 
    }
    
    answer = Math.min(Math.floor(nums.length / 2), s.size);
    return answer;
}