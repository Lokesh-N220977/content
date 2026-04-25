import java.io.*;
public class ReadSameFile{
    public static void main(String args[])throws Exception{
        FileReader file = new FileReader("ReadSameFile.java");
        int i;
        while((i=file.read())!=-1)
            System.out.print((char)i);
    }
}
