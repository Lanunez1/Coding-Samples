// Filename: CForward.java
// Description: Abstract class for attacking players.
// Author: Luis Nunez
// Date Modified: December 2, 2026

public abstract class CForward extends CPlayer {
    public CForward(String name, int overall, String teamName, int[] stats) {
        super(name, overall, teamName, stats);
    }

    // Calculates a general attacking score using relevant stats.
    public double calculateAttackingScore() {
        return (stats[0] + stats[1] + stats[3]) / 3.0;
    }
}

