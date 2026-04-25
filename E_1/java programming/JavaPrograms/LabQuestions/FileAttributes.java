import java.io.*;
import java.util.*;

class FileAttributes{
    static void print(String s){
        System.out.println(s);
    }
    public static void main(String[] args)throws Exception{
        Scanner sc=new Scanner(System.in);
        String file=sc.next();
        File f=new File(file);
        print("File name :"+f.getName());
        print("File path : "+f.getPath());
        print("File Parent : "+f.getParent());
        print("File Exist : "+f.exists());
        print(f.canWrite()? "It is writeable" : "No it is not Writeable");
        print(f.canRead()? "It is Readable" : "No it is not Readable");
        System.out.print("File is ");
        print( f.isDirectory() ? "" : "not" + " a directory");
        print("File path: "+f.getAbsolutePath());
        print("File last modified : "+f.lastModified());
        print("It is a File : "+f.isFile());
        print("It is Absolute : "+f.isAbsolute());
    }
}