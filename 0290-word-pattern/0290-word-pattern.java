class Solution {
    public boolean wordPattern(String pattern, String s) {
        String []arr=s.split(" ");
        HashMap<Character,String> hash = new HashMap<>();
        HashSet<String>vis = new HashSet<>();
        if(pattern.length() != arr.length)return false;
        for(int i=0;i<pattern.length();i++){
            char ch=pattern.charAt(i);
            if(hash.containsKey(ch)){
                if(!hash.get(ch).equals(arr[i]))return false;
            }
            else if(vis.contains(arr[i])){
                return false;
            } 
            else hash.put(ch,arr[i]);
            vis.add(arr[i]);
        }
        return true;
    }
}