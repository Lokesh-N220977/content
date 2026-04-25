package LabQuestions;

import java.io.*;
import java.util.Scanner;

public class TokenExample {
    public static void main(String[] args) throws Exception {
        BufferedReader file = new BufferedReader(new FileReader("input.txt"));
        String line;
        while ((line = file.readLine()) != null) {
            String str=line.trim();
            char[] ch = new char[str.length()];
            str.getChars(0, str.length(), ch, 0);
            String[] t= new String[str.length()];
            int ti = 0;
            StringBuilder ct = new StringBuilder();
            for (int i = 0; i < ch.length; i++) {
                if (ch[i] != ' ') {
                    ct.append(ch[i]);
                } else {
                    if (ct.length() > 0) {
                        t[ti++] = ct.toString();
                        ct.setLength(0); 
                    }
                }
            }
            if (ct.length() > 0) {
                t[ti++] = ct.toString();
            }
            for (int i = 0; i < ti; i++) {
                System.out.println("Token " + (i + 1) + ": " + t[i]);
            }
        }
    }
}
