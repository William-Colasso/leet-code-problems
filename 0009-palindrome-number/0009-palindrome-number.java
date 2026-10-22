class Solution {
    public boolean isPalindrome(int x) {
        String stringX = ""+x;
            List<Character> charsList = new ArrayList<>();

    for(char c : stringX.toCharArray()){
        charsList.add(c);
    }

    return charsList.equals(new ArrayList<>(charsList.reversed()));

    }
}