public enum LogLevel {
    // TODO: define members for each log level
    UNKNOWN(0),
    TRACE(1),
    DEBUG(2),
    INFO(4),
    WARNING(5),
    ERROR(6),
    FATAL(42);

    private final int rating;
    
    LogLevel(int rating) {
        this.rating = rating;
    }

    public int getRating() {
        return this.rating;
    }
}
