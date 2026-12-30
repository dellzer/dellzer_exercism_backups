public class LogLevels {
    private String logMessage = "";

    private static boolean findMessage(String string, String msg) {
        return string.contains(msg);
    }
    
    public static String message(String logLine) {
        int charLen = 0;
        String cutLine = "";
        
        if (findMessage(logLine, "INFO")) {
            charLen = 8;
        } else if (findMessage(logLine, "WARNING")) {
            charLen = 11;
        } if (findMessage(logLine, "ERROR")) {
            charLen = 9;
        }
        
        cutLine = logLine.substring(charLen);
        return cutLine.trim();
    }

    public static String logLevel(String logLine) {
        String msg = "";
        
        if (findMessage(logLine, "INFO")) {
            msg = "info";
        } else if (findMessage(logLine, "WARNING")) {
            msg = "warning";
        } if (findMessage(logLine, "ERROR")) {
            msg = "error";
        }

        return msg;
    }

    public static String reformat(String logLine) {
        int charLen = 0;
        String shortenedLine = "";
        
        if (findMessage(logLine, "INFO")) {
            charLen = 8;
            shortenedLine = logLine.substring(charLen);
            shortenedLine = shortenedLine.trim();
            shortenedLine += " (info)";
        } else if (findMessage(logLine, "WARNING")) {
            charLen = 11;
            shortenedLine = logLine.substring(charLen);
            shortenedLine = shortenedLine.trim();
            shortenedLine += " (warning)";
        } if (findMessage(logLine, "ERROR")) {
            charLen = 9;
            shortenedLine = logLine.substring(charLen);
            shortenedLine = shortenedLine.trim();
            shortenedLine += " (error)";
        }

        return shortenedLine;
    }
}
