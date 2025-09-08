import java.util.Arrays;

public class Main {
    static int sum(int[] a) {
        int s = 0;
        for (int x : a) s += x;
        return s;
    }
    public static void main(String[] args) {
        int[] a = new int[]{1, 2, 3, 4, 5};
        Integer[] boxed = Arrays.stream(a).boxed().toArray(Integer[]::new); // alloc objects
        System.out.println(sum(a));
    }
}