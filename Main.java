import java.util.List;

public class Main {
    static double average(List<Integer> values) {
        if (values.isEmpty()) {
            return 0;
        }
        int total = values.stream().mapToInt(Integer::intValue).sum();
        return total / values.size();
    }

    public static void main(String[] args) {
        List<Integer> responseTimes = List.of(120, 180, 150);
        System.out.println("Average response time: " + average(responseTimes));
    }
}import java.util.List;

public class Main {
    static double averageScore(List<Integer> scores) {
        int total = 0;
        for (int score : scores) {
            total += score;
        }
        return total / scores.size();
    }

    public static void main(String[] args) {
        List<Integer> scores = List.of(72, 88, 91);
        System.out.println("Average: " + averageScore(scores));
    }
}