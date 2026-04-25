package src.vivek;


public class Sample {
    int x=5;
 int y=10;
class InnerClass
{
void method()
{
System.out.println("Method in inner class executed");
System.out.println("X value :"+x+" Y value"+y);
}
}

    public static void main(String[] args) {
        System.out.println("sample");

        // Declares and initializes an array of integers with one element
        int[] arr = new int[]{10};

        // Prints the elements of the array
        for (int i = 0; i < arr.length; i++) {
            System.out.println("Element at index " + i + " : " + arr[i]);
        }
        System.out.println(arr[0]);

        // Declaring a 2D jagged array with 3 rows
        int[][] jaggedArray = new int[3][];

        // Initializing the jagged array
        jaggedArray[0] = new int[2]; // First row has 2 columns
        jaggedArray[1] = new int[3]; // Second row has 3 columns
        jaggedArray[2] = new int[5]; // Third row has 1 column

        // Assigning values to the jagged array
        jaggedArray[0][0] = 1;
        jaggedArray[0][1] = 2;
        jaggedArray[1][0] = 3;
        jaggedArray[1][1] = 4;
        jaggedArray[1][2] = 5;
        jaggedArray[2][0] = 6;
        double p=6.66;
        float f=6.66f;
        float temperature = 36.6f;
        String name = Float.toString(f);
        int n=Integer.valueOf("90");
        System.out.println(n);
        
        // Printing the jagged array
        for (int i = 0; i < jaggedArray.length; i++) {
            for (int j = 0; j < jaggedArray[i].length; j++) {
                System.out.print(jaggedArray[i][j] + " ");
            }
            System.out.println();
        }
        Sample s=new Sample();
        Sample.InnerClass ob=s.new InnerClass();
        StringBuffer sb=new StringBuffer(10);
        System.out.println(sb.capacity());
        sb.ensureCapacity(9);
        System.out.println(sb.capacity());
        System.out.println(sb);
        sb.append("Vivek121112jlldjfljffytytytyttyv");
        System.out.println(sb);
        System.out.println(sb.capacity());
        CharSequence s2 = "Hello, World!";
        s2="hhhdfh";
        StringBuilder sb1 = new StringBuilder(s2);
        System.out.println(sb1); // Output: Hello, World!
        int num1 = Integer.parseInt("10"); // 10 (decimal)
        int num2 = Integer.parseInt("101", 2); // 2 (binary)
        int num3 = Integer.parseInt("13", 16); // 16 (hexadecimal)
        System.out.println(num1);
        System.out.println(num2);
        System.out.println(num3);
    }
}
