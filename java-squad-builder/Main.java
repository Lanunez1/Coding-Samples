// Filename: Main.java
// Description: Interactive fictional football player comparison and squad builder.
// Author: Luis Nunez
// Date Modified: December 9, 2026

import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner input = new Scanner(System.in);
        // A base-class array stores objects of all 12 concrete player types.
        CPlayer[] players = new CPlayer[120];
        int count = loadPlayers(players);
        int choice = -1;
        System.out.println("Football Squad Builder & Player Comparison");
        System.out.println("Sample roster: " + count + " players.");
        System.out.println("Position scores are custom averages using fictional attributes.");
        while (choice != 0) {
            showMenu();
            choice = readInt(input, "Enter choice: ", 0, 5);
            System.out.println();
            if (choice == 1) {
                listPlayers(players, count);
            } else if (choice == 2) {
                searchPlayers(input, players, count);
            } else if (choice == 3) {
                System.out.println("Use player IDs from the browse or search menu.");
                int id = readInt(input, "Player ID (0 to cancel): ", 0, count);
                if (id != 0) {
                    showDetails(players[id - 1]);
                }
            } else if (choice == 4) {
                comparePlayers(input, players, count);
            } else if (choice == 5) {
                buildSquad(input, players, count);
            }
        }
        System.out.println("Thanks for playing!");
        input.close();
    }

    // Fixed fictional roster for the public demonstration.
    // Outfield: pace, shooting, passing, dribbling, defending, physicality.
    // Goalkeeper: diving, handling, kicking, reflexes, speed, positioning.
    private static int loadPlayers(CPlayer[] players) {
        players[0] = new CGoalkeeper("Demo Player 001", 72, "Demo Club 1",
                new int[] {52, 65, 77, 77, 86, 51});
        players[1] = new CCenterBack("Demo Player 002", 82, "Demo Club 2",
                new int[] {83, 84, 80, 71, 95, 81});
        players[2] = new CLeftBack("Demo Player 003", 83, "Demo Club 3",
                new int[] {91, 94, 94, 76, 93, 94});
        players[3] = new CRightBack("Demo Player 004", 74, "Demo Club 4",
                new int[] {73, 60, 45, 84, 50, 52});
        players[4] = new CDefensiveMidfielder("Demo Player 005", 75, "Demo Club 5",
                new int[] {51, 73, 45, 88, 76, 88});
        players[5] = new CCentralMidfielder("Demo Player 006", 88, "Demo Club 6",
                new int[] {58, 70, 61, 67, 67, 69});
        players[6] = new CAttackingMidfielder("Demo Player 007", 82, "Demo Club 7",
                new int[] {77, 85, 49, 91, 66, 50});
        players[7] = new CLeftMidfielder("Demo Player 008", 87, "Demo Club 8",
                new int[] {79, 63, 63, 74, 54, 86});
        players[8] = new CRightMidfielder("Demo Player 009", 76, "Demo Club 1",
                new int[] {90, 81, 64, 46, 90, 68});
        players[9] = new CLeftWinger("Demo Player 010", 80, "Demo Club 2",
                new int[] {74, 72, 50, 70, 82, 80});
        players[10] = new CRightWinger("Demo Player 011", 77, "Demo Club 3",
                new int[] {52, 72, 77, 93, 83, 76});
        players[11] = new CStriker("Demo Player 012", 81, "Demo Club 4",
                new int[] {78, 61, 71, 81, 75, 77});

        players[12] = new CCenterBack("Demo Player 013", 87, "Demo Club 5",
                new int[] {46, 81, 59, 94, 53, 48});
        players[13] = new CCenterBack("Demo Player 014", 80, "Demo Club 6",
                new int[] {78, 87, 51, 90, 84, 72});
        players[14] = new CStriker("Demo Player 015", 79, "Demo Club 7",
                new int[] {54, 75, 59, 52, 85, 89});

        // Additional GK players.
        players[15] = new CGoalkeeper("Demo Player 016", 77, "Demo Club 8",
                new int[] {88, 75, 90, 79, 61, 80});
        players[16] = new CGoalkeeper("Demo Player 017", 80, "Demo Club 1",
                new int[] {87, 64, 80, 86, 77, 89});
        players[17] = new CGoalkeeper("Demo Player 018", 66, "Demo Club 2",
                new int[] {70, 72, 57, 63, 62, 45});
        players[18] = new CGoalkeeper("Demo Player 019", 76, "Demo Club 3",
                new int[] {54, 86, 83, 74, 78, 76});
        players[19] = new CGoalkeeper("Demo Player 020", 89, "Demo Club 4",
                new int[] {57, 61, 89, 76, 74, 77});
        players[20] = new CGoalkeeper("Demo Player 021", 75, "Demo Club 5",
                new int[] {76, 72, 80, 87, 47, 63});
        players[21] = new CGoalkeeper("Demo Player 022", 81, "Demo Club 6",
                new int[] {74, 51, 73, 89, 90, 95});
        players[22] = new CGoalkeeper("Demo Player 023", 67, "Demo Club 7",
                new int[] {61, 73, 56, 72, 91, 75});
        players[23] = new CGoalkeeper("Demo Player 024", 88, "Demo Club 8",
                new int[] {86, 62, 76, 68, 51, 57});

        // Additional CB players.
        players[24] = new CCenterBack("Demo Player 025", 79, "Demo Club 1",
                new int[] {71, 54, 73, 45, 50, 45});
        players[25] = new CCenterBack("Demo Player 026", 72, "Demo Club 2",
                new int[] {82, 79, 50, 84, 95, 57});
        players[26] = new CCenterBack("Demo Player 027", 86, "Demo Club 3",
                new int[] {52, 84, 47, 93, 79, 62});
        players[27] = new CCenterBack("Demo Player 028", 86, "Demo Club 4",
                new int[] {93, 85, 67, 54, 45, 65});
        players[28] = new CCenterBack("Demo Player 029", 69, "Demo Club 5",
                new int[] {82, 81, 94, 76, 89, 91});
        players[29] = new CCenterBack("Demo Player 030", 87, "Demo Club 6",
                new int[] {79, 59, 75, 82, 53, 83});
        players[30] = new CCenterBack("Demo Player 031", 69, "Demo Club 7",
                new int[] {77, 63, 50, 71, 87, 55});

        // Additional LB players.
        players[31] = new CLeftBack("Demo Player 032", 77, "Demo Club 8",
                new int[] {95, 95, 82, 64, 77, 71});
        players[32] = new CLeftBack("Demo Player 033", 77, "Demo Club 1",
                new int[] {54, 78, 57, 69, 45, 51});
        players[33] = new CLeftBack("Demo Player 034", 65, "Demo Club 2",
                new int[] {49, 48, 67, 86, 67, 94});
        players[34] = new CLeftBack("Demo Player 035", 79, "Demo Club 3",
                new int[] {46, 77, 75, 65, 88, 64});
        players[35] = new CLeftBack("Demo Player 036", 90, "Demo Club 4",
                new int[] {65, 52, 76, 74, 81, 84});
        players[36] = new CLeftBack("Demo Player 037", 84, "Demo Club 5",
                new int[] {55, 54, 82, 78, 58, 72});
        players[37] = new CLeftBack("Demo Player 038", 67, "Demo Club 6",
                new int[] {66, 74, 83, 59, 88, 90});
        players[38] = new CLeftBack("Demo Player 039", 66, "Demo Club 7",
                new int[] {80, 70, 47, 57, 86, 56});
        players[39] = new CLeftBack("Demo Player 040", 71, "Demo Club 8",
                new int[] {86, 79, 48, 73, 93, 86});

        // Additional RB players.
        players[40] = new CRightBack("Demo Player 041", 81, "Demo Club 1",
                new int[] {75, 90, 88, 46, 53, 86});
        players[41] = new CRightBack("Demo Player 042", 70, "Demo Club 2",
                new int[] {58, 95, 78, 53, 55, 87});
        players[42] = new CRightBack("Demo Player 043", 77, "Demo Club 3",
                new int[] {69, 62, 72, 79, 71, 50});
        players[43] = new CRightBack("Demo Player 044", 80, "Demo Club 4",
                new int[] {64, 56, 67, 56, 61, 74});
        players[44] = new CRightBack("Demo Player 045", 81, "Demo Club 5",
                new int[] {94, 71, 63, 74, 56, 65});
        players[45] = new CRightBack("Demo Player 046", 90, "Demo Club 6",
                new int[] {75, 73, 52, 78, 95, 78});
        players[46] = new CRightBack("Demo Player 047", 79, "Demo Club 7",
                new int[] {62, 51, 58, 59, 45, 50});
        players[47] = new CRightBack("Demo Player 048", 70, "Demo Club 8",
                new int[] {86, 66, 71, 79, 95, 87});
        players[48] = new CRightBack("Demo Player 049", 83, "Demo Club 1",
                new int[] {46, 67, 55, 67, 80, 88});

        // Additional CDM players.
        players[49] = new CDefensiveMidfielder("Demo Player 050", 73, "Demo Club 2",
                new int[] {95, 79, 58, 52, 84, 90});
        players[50] = new CDefensiveMidfielder("Demo Player 051", 74, "Demo Club 3",
                new int[] {80, 93, 81, 91, 58, 81});
        players[51] = new CDefensiveMidfielder("Demo Player 052", 90, "Demo Club 4",
                new int[] {81, 62, 87, 80, 53, 51});
        players[52] = new CDefensiveMidfielder("Demo Player 053", 66, "Demo Club 5",
                new int[] {61, 51, 72, 55, 51, 88});
        players[53] = new CDefensiveMidfielder("Demo Player 054", 68, "Demo Club 6",
                new int[] {93, 67, 91, 56, 86, 85});
        players[54] = new CDefensiveMidfielder("Demo Player 055", 75, "Demo Club 7",
                new int[] {77, 65, 62, 82, 49, 63});
        players[55] = new CDefensiveMidfielder("Demo Player 056", 89, "Demo Club 8",
                new int[] {55, 61, 61, 49, 45, 71});
        players[56] = new CDefensiveMidfielder("Demo Player 057", 65, "Demo Club 1",
                new int[] {61, 71, 45, 48, 51, 60});
        players[57] = new CDefensiveMidfielder("Demo Player 058", 76, "Demo Club 2",
                new int[] {64, 52, 51, 88, 80, 81});

        // Additional CM players.
        players[58] = new CCentralMidfielder("Demo Player 059", 87, "Demo Club 3",
                new int[] {65, 94, 74, 83, 85, 86});
        players[59] = new CCentralMidfielder("Demo Player 060", 84, "Demo Club 4",
                new int[] {84, 47, 70, 65, 83, 58});
        players[60] = new CCentralMidfielder("Demo Player 061", 81, "Demo Club 5",
                new int[] {74, 72, 88, 52, 88, 68});
        players[61] = new CCentralMidfielder("Demo Player 062", 88, "Demo Club 6",
                new int[] {88, 61, 69, 63, 67, 48});
        players[62] = new CCentralMidfielder("Demo Player 063", 74, "Demo Club 7",
                new int[] {90, 72, 46, 63, 89, 66});
        players[63] = new CCentralMidfielder("Demo Player 064", 75, "Demo Club 8",
                new int[] {91, 94, 52, 64, 94, 71});
        players[64] = new CCentralMidfielder("Demo Player 065", 66, "Demo Club 1",
                new int[] {82, 46, 79, 66, 57, 80});
        players[65] = new CCentralMidfielder("Demo Player 066", 66, "Demo Club 2",
                new int[] {91, 52, 55, 84, 52, 52});
        players[66] = new CCentralMidfielder("Demo Player 067", 74, "Demo Club 3",
                new int[] {53, 78, 67, 83, 86, 86});

        // Additional CAM players.
        players[67] = new CAttackingMidfielder("Demo Player 068", 77, "Demo Club 4",
                new int[] {46, 72, 82, 53, 67, 71});
        players[68] = new CAttackingMidfielder("Demo Player 069", 89, "Demo Club 5",
                new int[] {69, 60, 94, 71, 87, 59});
        players[69] = new CAttackingMidfielder("Demo Player 070", 82, "Demo Club 6",
                new int[] {53, 56, 79, 46, 87, 90});
        players[70] = new CAttackingMidfielder("Demo Player 071", 72, "Demo Club 7",
                new int[] {88, 80, 70, 61, 95, 54});
        players[71] = new CAttackingMidfielder("Demo Player 072", 73, "Demo Club 8",
                new int[] {46, 46, 62, 79, 75, 71});
        players[72] = new CAttackingMidfielder("Demo Player 073", 82, "Demo Club 1",
                new int[] {65, 53, 85, 82, 50, 56});
        players[73] = new CAttackingMidfielder("Demo Player 074", 81, "Demo Club 2",
                new int[] {47, 86, 77, 61, 66, 85});
        players[74] = new CAttackingMidfielder("Demo Player 075", 85, "Demo Club 3",
                new int[] {93, 92, 65, 48, 87, 45});
        players[75] = new CAttackingMidfielder("Demo Player 076", 69, "Demo Club 4",
                new int[] {60, 75, 48, 59, 88, 77});

        // Additional LM players.
        players[76] = new CLeftMidfielder("Demo Player 077", 82, "Demo Club 5",
                new int[] {92, 70, 90, 68, 95, 59});
        players[77] = new CLeftMidfielder("Demo Player 078", 85, "Demo Club 6",
                new int[] {62, 66, 57, 68, 67, 74});
        players[78] = new CLeftMidfielder("Demo Player 079", 74, "Demo Club 7",
                new int[] {74, 80, 75, 95, 88, 82});
        players[79] = new CLeftMidfielder("Demo Player 080", 65, "Demo Club 8",
                new int[] {57, 55, 85, 71, 54, 76});
        players[80] = new CLeftMidfielder("Demo Player 081", 85, "Demo Club 1",
                new int[] {67, 78, 89, 71, 95, 47});
        players[81] = new CLeftMidfielder("Demo Player 082", 73, "Demo Club 2",
                new int[] {56, 50, 64, 68, 79, 91});
        players[82] = new CLeftMidfielder("Demo Player 083", 71, "Demo Club 3",
                new int[] {53, 90, 92, 51, 46, 79});
        players[83] = new CLeftMidfielder("Demo Player 084", 77, "Demo Club 4",
                new int[] {89, 82, 64, 81, 47, 70});
        players[84] = new CLeftMidfielder("Demo Player 085", 68, "Demo Club 5",
                new int[] {79, 78, 86, 87, 55, 77});

        // Additional RM players.
        players[85] = new CRightMidfielder("Demo Player 086", 73, "Demo Club 6",
                new int[] {50, 54, 91, 69, 66, 80});
        players[86] = new CRightMidfielder("Demo Player 087", 71, "Demo Club 7",
                new int[] {64, 47, 92, 82, 87, 95});
        players[87] = new CRightMidfielder("Demo Player 088", 69, "Demo Club 8",
                new int[] {55, 63, 63, 79, 63, 67});
        players[88] = new CRightMidfielder("Demo Player 089", 85, "Demo Club 1",
                new int[] {69, 57, 92, 85, 45, 83});
        players[89] = new CRightMidfielder("Demo Player 090", 70, "Demo Club 2",
                new int[] {75, 72, 67, 94, 94, 79});
        players[90] = new CRightMidfielder("Demo Player 091", 69, "Demo Club 3",
                new int[] {91, 78, 46, 56, 65, 79});
        players[91] = new CRightMidfielder("Demo Player 092", 85, "Demo Club 4",
                new int[] {55, 46, 52, 77, 87, 90});
        players[92] = new CRightMidfielder("Demo Player 093", 71, "Demo Club 5",
                new int[] {94, 45, 68, 49, 68, 64});
        players[93] = new CRightMidfielder("Demo Player 094", 68, "Demo Club 6",
                new int[] {79, 54, 83, 84, 60, 53});

        // Additional LW players.
        players[94] = new CLeftWinger("Demo Player 095", 73, "Demo Club 7",
                new int[] {65, 76, 51, 91, 49, 69});
        players[95] = new CLeftWinger("Demo Player 096", 80, "Demo Club 8",
                new int[] {84, 64, 86, 52, 67, 75});
        players[96] = new CLeftWinger("Demo Player 097", 79, "Demo Club 1",
                new int[] {52, 80, 78, 60, 67, 88});
        players[97] = new CLeftWinger("Demo Player 098", 90, "Demo Club 2",
                new int[] {82, 67, 50, 49, 94, 50});
        players[98] = new CLeftWinger("Demo Player 099", 72, "Demo Club 3",
                new int[] {76, 94, 64, 61, 93, 87});
        players[99] = new CLeftWinger("Demo Player 100", 75, "Demo Club 4",
                new int[] {55, 65, 72, 77, 80, 66});
        players[100] = new CLeftWinger("Demo Player 101", 71, "Demo Club 5",
                new int[] {91, 87, 76, 70, 65, 56});
        players[101] = new CLeftWinger("Demo Player 102", 76, "Demo Club 6",
                new int[] {74, 59, 89, 67, 93, 95});
        players[102] = new CLeftWinger("Demo Player 103", 88, "Demo Club 7",
                new int[] {71, 82, 69, 58, 54, 73});

        // Additional RW players.
        players[103] = new CRightWinger("Demo Player 104", 75, "Demo Club 8",
                new int[] {81, 87, 92, 53, 72, 62});
        players[104] = new CRightWinger("Demo Player 105", 82, "Demo Club 1",
                new int[] {52, 65, 62, 73, 61, 54});
        players[105] = new CRightWinger("Demo Player 106", 89, "Demo Club 2",
                new int[] {85, 62, 59, 66, 54, 80});
        players[106] = new CRightWinger("Demo Player 107", 77, "Demo Club 3",
                new int[] {52, 62, 63, 81, 74, 85});
        players[107] = new CRightWinger("Demo Player 108", 78, "Demo Club 4",
                new int[] {70, 46, 80, 90, 66, 88});
        players[108] = new CRightWinger("Demo Player 109", 85, "Demo Club 5",
                new int[] {66, 51, 88, 94, 76, 88});
        players[109] = new CRightWinger("Demo Player 110", 76, "Demo Club 6",
                new int[] {87, 93, 79, 78, 58, 72});
        players[110] = new CRightWinger("Demo Player 111", 65, "Demo Club 7",
                new int[] {86, 66, 48, 70, 91, 56});
        players[111] = new CRightWinger("Demo Player 112", 83, "Demo Club 8",
                new int[] {62, 80, 89, 61, 53, 66});

        // Additional ST players.
        players[112] = new CStriker("Demo Player 113", 75, "Demo Club 1",
                new int[] {86, 84, 71, 94, 75, 75});
        players[113] = new CStriker("Demo Player 114", 86, "Demo Club 2",
                new int[] {45, 47, 93, 59, 85, 52});
        players[114] = new CStriker("Demo Player 115", 79, "Demo Club 3",
                new int[] {62, 65, 46, 94, 58, 95});
        players[115] = new CStriker("Demo Player 116", 82, "Demo Club 4",
                new int[] {77, 62, 84, 85, 68, 50});
        players[116] = new CStriker("Demo Player 117", 69, "Demo Club 5",
                new int[] {89, 57, 79, 94, 45, 51});
        players[117] = new CStriker("Demo Player 118", 70, "Demo Club 6",
                new int[] {66, 59, 74, 58, 83, 88});
        players[118] = new CStriker("Demo Player 119", 81, "Demo Club 7",
                new int[] {90, 64, 50, 81, 71, 90});
        players[119] = new CStriker("Demo Player 120", 73, "Demo Club 8",
                new int[] {88, 82, 80, 53, 51, 46});
        return 120;
    }

    private static void showMenu() {
        System.out.println("\n----------- MAIN MENU -----------");
        System.out.println("1. Browse all players");
        System.out.println("2. Search by name, club or position");
        System.out.println("3. View player attributes");
        System.out.println("4. Compare two players");
        System.out.println("5. Build starting XI (4-3-3)");
        System.out.println("0. Exit");
    }

    // Read a whole line so invalid input does not interrupt the program.
    private static int readInt(Scanner input, String prompt, int min, int max) {
        while (true) {
            System.out.print(prompt);
            if (!input.hasNextLine()) {
                return 0;
            }
            String line = input.nextLine().trim();
            Scanner lineInput = new Scanner(line);
            if (lineInput.hasNextInt()) {
                int number = lineInput.nextInt();
                if (!lineInput.hasNext() && number >= min && number <= max) {
                    lineInput.close();
                    return number;
                }
            }
            lineInput.close();
            System.out.println("Enter a number from " + min + " to " + max + ".");
        }
    }

    private static String readText(Scanner input, String prompt) {
        System.out.print(prompt);
        if (input.hasNextLine()) {
            return input.nextLine().trim();
        }
        return "";
    }

    private static void printHeader() {
        System.out.printf("%3s  %-24s %-20s %-5s %5s %9s%n",
                "ID", "Player", "Club", "Pos", "OVR", "Score");
    }

    private static void printPlayer(CPlayer player, int id) {
        System.out.printf("%3d  ", id);
        player.displayInfo();
    }

    private static void listPlayers(CPlayer[] players, int count) {
        printHeader();
        for (int i = 0; i < count; i++) {
            printPlayer(players[i], i + 1);
        }
    }

    private static void searchPlayers(Scanner input, CPlayer[] players, int count) {
        System.out.println("1. Name  2. Club  3. Position");
        int field = readInt(input, "Search by (0 to cancel): ", 0, 3);
        if (field == 0) {
            return;
        }
        String query = readText(input, "Search: ").toLowerCase();
        if (query.length() == 0) {
            return;
        }
        boolean found = false;
        printHeader();
        for (int i = 0; i < count; i++) {
            CPlayer player = players[i];
            if ((field == 1 && player.getName().toLowerCase().contains(query))
                    || (field == 2 && player.getTeamName().toLowerCase().contains(query))
                    || (field == 3 && player.getPosition().equalsIgnoreCase(query))) {
                printPlayer(player, i + 1);
                found = true;
            }
        }
        if (!found) {
            System.out.println("No matching players.");
        }
    }

    // Polymorphism and explicit downcasting to the appropriate subclass.
    private static void showDetails(CPlayer player) {
        System.out.println("\n" + player.getName() + " - " + player.getTeamName());
        System.out.println("Position: " + player.getPosition()
                + " | Overall: " + player.getOverall());
        player.displayStats();
        System.out.printf("Custom position score: %.2f%n", player.calculatePositionScore());
        if (player instanceof CCenterBack) {
            CCenterBack centerBack = (CCenterBack) player;
            System.out.printf("Defensive score: %.2f%n", centerBack.calculateDefensiveScore());
        } else if (player instanceof CStriker) {
            CStriker striker = (CStriker) player;
            System.out.printf("Attacking score: %.2f%n", striker.calculateAttackingScore());
        } else if (player instanceof CDefender) {
            CDefender defender = (CDefender) player;
            System.out.printf("Defensive score: %.2f%n", defender.calculateDefensiveScore());
        } else if (player instanceof CMidfielder) {
            CMidfielder midfielder = (CMidfielder) player;
            System.out.printf("Midfield score: %.2f%n", midfielder.calculateMidfieldScore());
        } else if (player instanceof CForward) {
            CForward forward = (CForward) player;
            System.out.printf("Attacking score: %.2f%n", forward.calculateAttackingScore());
        } else if (player instanceof CGoalkeeper) {
            CGoalkeeper goalkeeper = (CGoalkeeper) player;
            System.out.printf("Goalkeeping score: %.2f%n", goalkeeper.calculatePositionScore());
        }
    }

    private static void comparePlayers(Scanner input, CPlayer[] players, int count) {
        System.out.println("Use player IDs from the browse or search menu.");
        int first = readInt(input, "First player ID (0 to cancel): ", 0, count);
        if (first == 0) {
            return;
        }
        int second = readInt(input, "Second player ID (0 to cancel): ", 0, count);
        if (second == 0) {
            return;
        }
        if (first == second) {
            System.out.println("Select two different players.");
            return;
        }
        CPlayer a = players[first - 1];
        CPlayer b = players[second - 1];
        showDetails(a);
        showDetails(b);
        // Only compare custom scores when the positions use the same formula.
        double scoreA = a.getOverall();
        double scoreB = b.getOverall();
        String metric = "overall rating";
        if (a.getPosition().equals(b.getPosition())
                || ((a instanceof CLeftWinger || a instanceof CRightWinger)
                && (b instanceof CLeftWinger || b instanceof CRightWinger))) {
            scoreA = a.calculatePositionScore();
            scoreB = b.calculatePositionScore();
            metric = "position score";
        }
        System.out.printf("\nComparison by %s: %.2f vs %.2f%n", metric, scoreA, scoreB);
        if (scoreA > scoreB) {
            System.out.println("Higher " + metric + ": " + a.getName());
        } else if (scoreB > scoreA) {
            System.out.println("Higher " + metric + ": " + b.getName());
        } else {
            System.out.println("The players are tied.");
        }
    }

    // Select one player for every position in a 4-3-3 attacking formation.
    private static void buildSquad(Scanner input, CPlayer[] players, int count) {
        String[] positions = {"GK", "LB", "CB", "CB", "RB", "CDM", "CM", "CAM", "LW", "ST", "RW"};
        CPlayer[] selected = new CPlayer[11];
        boolean[] used = new boolean[count];
        for (int slot = 0; slot < positions.length; slot++) {
            System.out.println("\nChoose " + positions[slot] + " (" + (slot + 1) + "/11)");
            printHeader();
            boolean available = false;
            for (int i = 0; i < count; i++) {
                if (!used[i] && players[i].getPosition().equals(positions[slot])) {
                    printPlayer(players[i], i + 1);
                    available = true;
                }
            }
            if (!available) {
                System.out.println("No eligible player for this position.");
                return;
            }
            int id = readInt(input, "Player ID (0 to cancel): ", 0, count);
            while (id != 0 && (used[id - 1]
                    || !players[id - 1].getPosition().equals(positions[slot]))) {
                id = readInt(input, "Choose an available player of this position: ", 0, count);
            }
            if (id == 0) {
                System.out.println("Squad selection cancelled.");
                return;
            }
            selected[slot] = players[id - 1];
            used[id - 1] = true;
        }
        showSquad(selected);
    }

    private static void showSquad(CPlayer[] squad) {
        System.out.println("\nYOUR STARTING XI - 4-3-3");
        System.out.printf("%-24s %-20s %-5s %5s %9s%n",
                "Player", "Club", "Pos", "OVR", "Score");
        int total = 0;
        for (int i = 0; i < squad.length; i++) {
            squad[i].displayInfo();
            total += squad[i].getOverall();
        }
        System.out.printf("Average squad overall: %.2f%n", total / 11.0);
    }
}

