class Solution {
    public int countConsistentStrings(String allowed, String[] words) {
        HashSet<Character> hash=new HashSet<>();
        for(char i:allowed.toCharArray())hash.add(i);
        int cnt=0;
        for(int i=0;i<words.length;i++){
            String str=words[i];
            boolean f=false;
            for(char ii:str.toCharArray()){
                if(!hash.contains(ii)){
                    f=true;break;
                }
            }
            if(f)continue;
            cnt++;
        }
        return cnt;
    }
}