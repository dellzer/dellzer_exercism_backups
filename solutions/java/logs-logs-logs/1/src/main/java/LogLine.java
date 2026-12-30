public class LogLine {
    private static String logLineUse;

    public LogLine(String logLine) {
        this.logLineUse = logLine;
    }

    public LogLevel getLogLevel() {
        int lastBracketPos = logLineUse.indexOf(":");

        String levelId = logLineUse.substring(0, lastBracketPos);

        if (levelId.contains("TRC")) {
            return LogLevel.TRACE;
        } else if (levelId.contains("DBG")) {
            return LogLevel.DEBUG;
        } else if (levelId.contains("INF")) {
            return LogLevel.INFO;
        } else if (levelId.contains("WRN")) {
            return LogLevel.WARNING;
        } else if (levelId.contains("ERR")) {
            return LogLevel.ERROR;
        } else if (levelId.contains("FTL")) {
            return LogLevel.FATAL;
        }

        return LogLevel.UNKNOWN;
    }

    public String getOutputForShortLog() {
        int lastBracketPos = logLineUse.indexOf(":");
        String levelId = logLineUse.substring(0, lastBracketPos);
        String text = logLineUse.substring(lastBracketPos + 2);
        
        LogLevel lineName;
        
        if (levelId.contains("TRC")) {
            lineName = LogLevel.TRACE;
        } else if (levelId.contains("DBG")) {
            lineName = LogLevel.DEBUG;
        } else if (levelId.contains("INF")) {
            lineName = LogLevel.INFO;
        } else if (levelId.contains("WRN")) {
            lineName = LogLevel.WARNING;
        } else if (levelId.contains("ERR")) {
            lineName = LogLevel.ERROR;
        } else if (levelId.contains("FTL")) {
            lineName = LogLevel.FATAL;
        } else {
            lineName = LogLevel.UNKNOWN;
        }

        int lineNum = lineName.getRating();
            
        return lineNum + ":" + text;
    }
}
