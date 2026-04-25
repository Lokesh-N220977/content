
import java.io.*;
public class FileCount{
    public static void main(String args[]) throws Exception{
        String file=args[0];
        BufferedReader br=new BufferedReader(new FileReader(file));
        int cc = 0;
        int wc= 0;
        int lc= 0;
        String line;
        while ((line = br.readLine()) != null) {
            lc++;
            cc += line.length();
            String[] word= line.split(" ");
            wc += word.length;
        }
        br.close();
        System.out.println("Number of characters: " + cc);
        System.out.println("Number of words: " + wc);
        System.out.println("Number of lines: " + lc);
    }
}