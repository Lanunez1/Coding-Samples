// Filename: CCentralMidfielder.java
// Description: Represents a CM player and calculates the position score.
// Author: Luis Nunez
// Date Modified: December 2, 2026

public class CCentralMidfielder extends CMidfielder {
    public CCentralMidfielder(String name, int overall, String teamName, int[] stats) {
        super(name, overall, teamName, stats);
    }

    // Defines the position inherited from CPlayer.
    @Override
    public String getPosition() {
        return "CM";
    }

    // Averages the stats most relevant to this position.
    @Override
    public double calculatePositionScore() {
        return calculateMidfieldScore();
    }
}

