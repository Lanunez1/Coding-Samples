# Java football squad builder

Complete 17-file object-oriented command-line application. Browse and search 120 fictional players, view position-specific attributes, compare players, and assemble a starting XI in a 4-3-3 arrangement. A base-class array stores 12 concrete player types, with position-specific implementations and validated console input.

## Source code

- [Main program](Main.java) — menu, roster, search, comparison and squad assembly
- [Abstract player class](CPlayer.java)
- [Midfielder hierarchy](CMidfielder.java) · [Forward hierarchy](CForward.java) · [Defender hierarchy](CDefender.java)
- [Goalkeeper class](CGoalkeeper.java) · [All 17 Java files](./)

## Build and run

Install a JDK (Java 17 or later), open this directory, then:

```bash
javac *.java
java Main
```

The complete source is included; the current review environment has a Java runtime but no compiler, so this public version has not been recompiled or rerun here.

## Provenance

Academic project by Luis Nunez with AI-assisted development. The public adaptation changes the displayed name and replaces all 120 original roster rows with invented names, clubs and ratings; original application logic and inheritance hierarchy are retained. No proprietary sports game assets or third-party ratings data are included. Scores are illustrative, not actual athlete evaluations.
