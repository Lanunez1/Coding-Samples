// Filename: CStriker.java
// Description: Represents a ST player and calculates the position score.
// Author: Luis Nunez
// Date Modified: December 2, 2026

public class CStriker extends CForward {
    public CStriker(String name, int overall, String teamName, int[] stats) {
        super(name, overall, teamName, stats);
    }

    // Defines the position inherited from CPlayer.
    @Override
    public String getPosition() {
        return "ST";
    }

    // Averages the stats most relevant to this position.
    @Override
    public double calculatePositionScore() {
        return (stats[1] + stats[3] + stats[5]) / 3.0;
    }
}

