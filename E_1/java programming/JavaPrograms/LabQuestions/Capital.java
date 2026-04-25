import java.util.*;

public class Capital{
    public static void main(String args[]){
        
        Scanner sc=new Scanner(System.in);
        System.out.print("Enter a string:");
        String str=sc.nextLine();
        char[] ch=new char[str.length()+1];
        str.getChars(0, str.length(), ch, 0);
        for(int i=0;i<str.length();i++){
                if(i==0 && ch[i] >= 'a' && ch[i] <= 'z')
                    ch[i]-=32;
                else if(ch[i]==' '){
                    if(ch[i+1]>='a' && ch[i+1]<='z')
                        ch[i+1]-=32;
                }
        }
        String res=new String(ch,0,ch.length-1);
        System.out.println(res);
    }
}

