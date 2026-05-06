public class remDupliString {
    public static void removeDuplicates(String str, int idx, StringBuilder newStr, boolean map[])
    {
        if(idx==str.length())//base case
        { //checked all characters
            System.out.println(newStr);
            return;
        }

        char currChar = str.charAt(idx);
        if(map[currChar-'a']==true)
        {
            removeDuplicates(str, idx+1, newStr, map);
        }
        else{
            map[currChar-'a']=true;
            removeDuplicates(str, idx, newStr.append(currChar), map);
        }
    }

    public static void main(String[] args) {
        String str = "aayyyankundu";
        removeDuplicates(str, 0, new StringBuilder(""), new boolean[26]);
    }
}
