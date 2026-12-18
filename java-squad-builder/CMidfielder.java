// Filename: CMidfielder.java
// Description: Abstract class for midfield players.
// Author: Luis Nunez
// Date Modified: December 2, 2026

public abstract class CMidfielder extends CPlayer {
    public CMidfielder(String name, int overall, String teamName, int[] stats) {
        super(name, overall, teamName, stats);
    }

    // Calculates a general midfield score using relevant stats.
    public double calculateMidfieldScore() {
        return (stats[2] + stats[3]) / 2.0;
    }
}

