import structures.BST;
import java.util.Date;
import java.text.SimpleDateFormat;

public class Main {
    public static void main(String[] args) throws Exception {
        // BST<Integer>
        System.out.println("---- BST<Integer> ----");
        BST<Integer> integers = new BST<>();
        integers.insert(8);
        integers.insert(3);
        integers.insert(10);
        integers.insert(1);
        integers.insert(6);
        integers.insert(14);
        integers.insert(6);
        System.out.println("Size: " + integers.size());
        System.out.println("Search 6: " + integers.search(6));
        System.out.println("Search 20: " + integers.search(20));
        System.out.println("Min: " + integers.min());
        System.out.println("Max: " + integers.max());
        System.out.println("Elements:");
        for (Integer x : integers) {
            System.out.print(x + " ");
        }
        System.out.println();
        integers.remove(3);
        System.out.println("After removing 3:");
        for (Integer x : integers) {
            System.out.print(x + " ");
        }
        System.out.println();
        System.out.println("Size after remove: " + integers.size());
        integers.clear();
        System.out.println("Size after clear: " + integers.size());
        System.out.println("Search 8 after clear: " + integers.search(8));

        // BST<String>
        System.out.println("\n---- BST<String> ----");
        BST<String> strings = new BST<>();
        strings.insert("Kasia");
        strings.insert("Adam");
        strings.insert("Tomek");
        strings.insert("Bartek");
        strings.insert("Ola");
        System.out.println("Size: " + strings.size());
        System.out.println("Search Adam: " + strings.search("Adam"));
        System.out.println("Search Jan: " + strings.search("Jan"));
        System.out.println("Min: " + strings.min());
        System.out.println("Max: " + strings.max());
        System.out.println("Elements:");
        for (String x : strings) {
            System.out.print(x + " ");
        }
        System.out.println();
        strings.remove("Kasia");
        System.out.println("After removing Kasia:");
        for (String x : strings) {
            System.out.print(x + " ");
        }
        System.out.println();
        System.out.println("Size after remove: " + strings.size());

        // BST<Date>
        System.out.println("\n---- BST<Date> ----");
        SimpleDateFormat format = new SimpleDateFormat("dd-MM-yyyy");
        BST<Date> dates = new BST<>();
        dates.insert(format.parse("15-05-2022"));
        dates.insert(format.parse("10-01-2020"));
        dates.insert(format.parse("20-08-2023"));
        dates.insert(format.parse("05-03-2021"));
        dates.insert(format.parse("12-12-2022"));
        System.out.println("Size: " + dates.size());
        Date dateToSearch = format.parse("20-08-2023");
        System.out.println("Search 20-08-2023: " + dates.search(dateToSearch));
        System.out.println("Search 01-01-2019: " + dates.search(format.parse("01-01-2019")));
        System.out.println("Min: " + format.format(dates.min()));
        System.out.println("Max: " + format.format(dates.max()));
        System.out.println("Elements:");
        for (Date x : dates) {
            System.out.println(format.format(x));
        }
        dates.remove(format.parse("15-05-2022"));
        System.out.println("After removing 15-05-2022:");
        for (Date x : dates) {
            System.out.println(format.format(x));
        }
        System.out.println("Size after remove: " + dates.size());
        dates.clear();
        System.out.println("Size after clear: " + dates.size());
    }
}