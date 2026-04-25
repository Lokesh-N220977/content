import java.io.*;
class FileL{
    public static void main(String args[]) throws Exception{
        BufferedReader file = new BufferedReader(new FileReader("long.txt"));
        String line,longWord="";
        int wl=0;
        while ((line = file.readLine())!= null) {
            String str=line.trim();
            char[] ch = new char[str.length()];
            str.getChars(0, str.length(), ch, 0);
            StringBuffer ct = new StringBuffer();
            for (int i = 0; i < ch.length; i++) {
                if (ch[i] != ' ') {
                    ct.append(ch[i]);
                } else {
                    if (ct.length() > 0) {
                        if(wl<ct.length()){
                            longWord=ct.toString();
                            wl=ct.length();
                        }
                        ct.setLength(0); 
                    }
                }
            }
            if (ct.length() > 0) {
                if (wl < ct.length()) {
                    wl = ct.length();
                    longWord = ct.toString();
                }
            }
        }
        file.close();
        System.out.println("The longest word is "+ longWord);
        System.out.println("The size of the word is : "+wl);
        
    }
}