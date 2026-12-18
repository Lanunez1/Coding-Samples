// Filename: CLeftBack.java
// Description: Represents a LB player and calculates the position score.
// Author: Luis Nunez
// Date Modified: December 2, 2026

public class CLeftBack extends CDefender {
    public CLeftBack(String name, int overall, String teamName, int[] stats) {
        super(name, overall, teamName, stats);
    }

    // Defines the position inherited from CPlayer.
    @Override
    public String getPosition() {
        return "LB";
    }

    // Averages the stats most relevant to this position.
    @Override
    public double calculatePositionScore() {
        return (stats[0] + stats[2] + stats[4]) / 3.0;
    }
}

