// Filename: CAttackingMidfielder.java
// Description: Represents a CAM player and calculates the position score.
// Author: Luis Nunez
// Date Modified: December 2, 2026

public class CAttackingMidfielder extends CMidfielder {
    public CAttackingMidfielder(String name, int overall, String teamName, int[] stats) {
        super(name, overall, teamName, stats);
    }

    // Defines the position inherited from CPlayer.
    @Override
    public String getPosition() {
        return "CAM";
    }

    // Averages the stats most relevant to this position.
    @Override
    public double calculatePositionScore() {
        return (stats[1] + stats[2] + stats[3]) / 3.0;
    }
}

