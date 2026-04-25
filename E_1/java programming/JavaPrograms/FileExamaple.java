import java.io.*;

public class FileExamaple{
    static void print(String s){
        System.out.println(s);
    }
    public static void main(String[] args)throws Exception{
        String file=args[0];
        File f=new File(file);
        print("File name :"+f.getName());
        print("File path : "+f.getPath());
        print("File Parent : "+f.getParent());
        print("File Exist : "+f.exists());
        print(f.canWrite()? "It is writeable" : "No it is not Writeable");
        print(f.canRead()? "It is writeable" : "No it is not Writeable");
        print(f.isDirectory() ? "" : "not" + " a directory");
        print(f.getAbsolutePath());
        
        
    }
}