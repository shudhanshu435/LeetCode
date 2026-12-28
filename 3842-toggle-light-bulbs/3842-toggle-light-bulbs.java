class Solution {
    public List<Integer> toggleLightBulbs(List<Integer> bulbs) {
        boolean []var = new boolean[101];
        for(int b:bulbs){
            var[b]=!var[b];
        }
        ArrayList<Integer> arr = new ArrayList<>();
        for(int i=1;i<=100;i++){
            if(var[i])arr.add(i);
        }

        return arr;
    }
}