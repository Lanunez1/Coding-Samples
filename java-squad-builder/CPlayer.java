// Filename: CPlayer.java
// Description: Abstract base class for all soccer players.
// Author: Luis Nunez
// Date Modified: December 2, 2026

public abstract class CPlayer {
    private String name;
    private int overall;
    private String teamName;
    protected int[] stats;

    public CPlayer(String name, int overall, String teamName, int[] stats) {
        this.name = name;
        this.overall = overall;
        this.teamName = teamName;
        this.stats = stats;
    }

    // Getters allow Main to read private player information.
    public String getName() {
        return name;
    }

    public String getTeamName() {
        return teamName;
    }

    public int getOverall() {
        return overall;
    }

    // Displays the player's information and position score.
    public void displayInfo() {
        System.out.printf("%-24s %-20s %-5s %5d %9.2f%n",
                name, teamName, getPosition(), overall, calculatePositionScore());
    }

    // Each concrete player class must define its position.
    public abstract String getPosition();

    // Outfield stats: pace, shooting, passing, dribbling, defending, physical.
    public void displayStats() {
        System.out.println("Pace: " + stats[0] + " | Shooting: " + stats[1]
                + " | Passing: " + stats[2] + " | Dribbling: " + stats[3]
                + " | Defending: " + stats[4] + " | Physical: " + stats[5]);
    }

    // The default score is the average of all six stats.
    public double calculatePositionScore() {
        int total = 0;
        for (int i = 0; i < stats.length; i++) {
            total += stats[i];
        }
        return (double) total / stats.length;
    }
}

