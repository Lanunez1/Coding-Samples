// Filename: CDefensiveMidfielder.java
// Description: Represents a CDM player and calculates the position score.
// Author: Luis Nunez
// Date Modified: December 2, 2026

public class CDefensiveMidfielder extends CMidfielder {
    public CDefensiveMidfielder(String name, int overall, String teamName, int[] stats) {
        super(name, overall, teamName, stats);
    }

    // Defines the position inherited from CPlayer.
    @Override
    public String getPosition() {
        return "CDM";
    }

    // Averages the stats most relevant to this position.
    @Override
    public double calculatePositionScore() {
        return (stats[2] + stats[4] + stats[5]) / 3.0;
    }
}

