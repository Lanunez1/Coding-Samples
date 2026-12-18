// Filename: CGoalkeeper.java
// Description: Represents a goalkeeper with goalkeeper-specific stats.
// Author: Luis Nunez
// Date Modified: December 2, 2026

public class CGoalkeeper extends CPlayer {
    private int diving;
    private int handling;
    private int kicking;
    private int reflexes;
    private int speed;
    private int positioning;

    public CGoalkeeper(String name, int overall, String teamName, int[] stats) {
        super(name, overall, teamName, stats);
        diving = stats[0];
        handling = stats[1];
        kicking = stats[2];
        reflexes = stats[3];
        speed = stats[4];
        positioning = stats[5];
    }

    @Override
    public String getPosition() {
        return "GK";
    }

    // Goalkeepers have a different set of stats than outfield players.
    @Override
    public void displayStats() {
        System.out.println("Diving: " + diving + " | Handling: " + handling
                + " | Kicking: " + kicking + " | Reflexes: " + reflexes
                + " | Speed: " + speed + " | Positioning: " + positioning);
    }

    @Override
    public double calculatePositionScore() {
        return (diving + handling + reflexes + positioning) / 4.0;
    }
}

