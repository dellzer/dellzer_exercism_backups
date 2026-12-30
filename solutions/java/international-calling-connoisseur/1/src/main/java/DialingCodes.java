import java.util.Map;
import java.util.HashMap;

public class DialingCodes {
    private Map<Integer, String> dialCodes = new HashMap<>();
    
    public Map<Integer, String> getCodes() {
        return dialCodes;
    }

    public void setDialingCode(Integer code, String country) {
        dialCodes.put(code, country);
    }

    public String getCountry(Integer code) {
        return dialCodes.get(code);
    }

    public void addNewDialingCode(Integer code, String country) {
       if (!dialCodes.containsKey(code) && !dialCodes.containsValue(country)) {
            setDialingCode(code, country);
        }
    }

    public Integer findDialingCode(String country) {
        return dialCodes.entrySet().stream().filter(e -> e.getValue().equals(country)).map(Map.Entry::getKey).findFirst().orElse(null);
    }

    public void updateCountryDialingCode(Integer code, String country) {
        Integer oldCode = findDialingCode(country);
        if (oldCode != null) {
            dialCodes.remove(oldCode);
            setDialingCode(code, country);
        }
    }
}
