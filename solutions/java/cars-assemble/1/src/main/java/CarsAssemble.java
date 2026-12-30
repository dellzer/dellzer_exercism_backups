public class CarsAssemble {
    private static final int prodRate = 221;
    private static double successRate = 0;

    private void determineSuccess(int speed) {
        if (speed >= 1 && speed <= 4) {
            successRate = 1;
        } else if (speed >= 5 && speed <= 8) {
            successRate = 0.9;
        } else if (speed == 9) {
            successRate = 0.8;
        } else {
            successRate = 0.77;
        }
    }

    public double productionRatePerHour(int speed) {
        determineSuccess(speed);
        return (prodRate * speed) * successRate;
    }

    public int workingItemsPerMinute(int speed) {
        determineSuccess(speed);
        double itemRate = ((prodRate * speed) * successRate) / 60;
        return (int)itemRate;
    }
}
