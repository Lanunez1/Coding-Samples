// Filename: CDefender.java
// Description: Abstract class for defensive players.
// Author: Luis Nunez
// Date Modified: December 2, 2026

public abstract class CDefender extends CPlayer {
    public CDefender(String name, int overall, String teamName, int[] stats) {
        super(name, overall, teamName, stats);
    }

    // Calculates a general defensive score using relevant stats.
    public double calculateDefensiveScore() {
        return (stats[4] + stats[5]) / 2.0;
    }
}

