// Filename: CLeftWinger.java
// Description: Represents a LW player and calculates the position score.
// Author: Luis Nunez
// Date Modified: December 2, 2026

public class CLeftWinger extends CForward {
    public CLeftWinger(String name, int overall, String teamName, int[] stats) {
        super(name, overall, teamName, stats);
    }

    // Defines the position inherited from CPlayer.
    @Override
    public String getPosition() {
        return "LW";
    }

    // Averages the stats most relevant to this position.
    @Override
    public double calculatePositionScore() {
        return calculateAttackingScore();
    }
}

