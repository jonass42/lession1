# C-Einführungsaufgaben für Einsteiger

Dec 3, 2026&#32;

Diese 10 Aufgaben plus eine Bonusaufgabe führen Schritt für Schritt in C ein. Jede Aufgabe übt genau ein neues Thema und baut auf den vorherigen auf. Die Musterlösungen stehen in einem eigenen Dokument – schau erst hinein, wenn du es selbst versucht hast.

## So arbeitest du mit den Aufgaben

Ein C-Programm ist eine Textdatei mit der Endung `.c`. Ein **Compiler** übersetzt sie in ein Programm, das der Computer ausführen kann.

1. Lege für jede Aufgabe eine eigene Datei an, z. B. `aufgabe01.c`.
2. Kompiliere sie im Terminal:

```bash
gcc -Wall -o aufgabe01 aufgabe01.c
```

3. Starte das Programm:

```bash
./aufgabe01
```

`-Wall` schaltet Warnungen ein. Nimm Warnungen ernst: Sie zeigen oft einen Fehler, bevor er passiert. Unter Windows heißt das Programm `aufgabe01.exe`; online geht es ohne Installation z. B. mit einem Web-Compiler wie onlinegdb.com.

**Das Grundgerüst** jedes Programms in diesen Aufgaben:

```c
#include <stdio.h>

int main(void)
{
    /* hier kommt dein Code hin */
    return 0;
}
```

**Tipps:** Jede Anweisung endet mit einem Semikolon `;`. Groß- und Kleinschreibung zählt. Wenn der Compiler einen Fehler meldet, lies die **erste** Meldung zuerst – sie nennt Dateiname und Zeile.

## Übersicht

| Nr. | Aufgabe | Schwerpunkt | Neu dabei |
| --- | --- | --- | --- |
| 1 | Hallo Welt | Bildschirmausgabe | `printf`, `\n` |
| 2 | Steckbrief | Variablen und Datentypen | `int`, `double`, `char`, `%d`, `%f`, `%c` |
| 3 | Mini-Taschenrechner | Eingabe und Rechnen | `scanf`, `+ - * / %` |
| 4 | Gerade oder ungerade? | Verzweigungen | `if`, `else if`, `else` |
| 5 | Wochentage | Mehrfachauswahl | `switch`, `case`, `break` |
| 6 | Countdown und Summe | Schleifen | `while`, `for` |
| 7 | Einmaleins-Tabelle | Verschachtelte Schleifen | Schleife in Schleife |
| 8 | Notenrechner | Arrays | `int noten[5]` |
| 9 | Temperatur-Umrechner | Eigene Funktionen | Parameter, `return` |
| 10 | Wort-Analyse | Zeichenketten | `char[]`, `strlen` |
| Bonus | Zahlenraten | Alles kombiniert | `do-while`, `rand` |

## Aufgabe 1: Hallo Welt

**Schwerpunkt:** Bildschirmausgabe

Schreibe ein Programm, das zwei Zeilen ausgibt:

```text
Hallo Welt!
Ich lerne jetzt C.
```

**Hinweise:**

- Text gibst du mit `printf("...");` aus.
- `\n` am Ende eines Textes bewirkt einen Zeilenumbruch.
- Vergiss `#include <stdio.h>` nicht – dort ist `printf` definiert.

**Zum Ausprobieren:** Was passiert, wenn du das `\n` weglässt?

## Aufgabe 2: Steckbrief

**Schwerpunkt:** Variablen und Datentypen

Lege drei Variablen an und gib sie aus:

- deine Initiale als Buchstabe (`char`)
- dein Alter als ganze Zahl (`int`)
- deine Körpergröße in Metern als Kommazahl (`double`)

Gib außerdem aus, wie alt du in 10 Jahren bist – lass das Programm rechnen.

Beispielausgabe:

```text
Initiale: M
Alter:    25 Jahre
Groesse:  1.78 m
In 10 Jahren bist du 35 Jahre alt.
```

**Hinweise:**

- Eine Variable wird so angelegt: `int alter = 25;`
- Ein einzelnes Zeichen steht in einfachen Anführungszeichen: `'M'`.
- In C wird das Komma als Punkt geschrieben: `1.78`.
- Platzhalter in `printf`: `%d` für `int`, `%f` für `double`, `%c` für `char`. `%.2f` zeigt genau 2 Nachkommastellen.
- Umlaute wie ä, ö, ü werden nicht in jedem Terminal korrekt angezeigt. Schreibe zur Sicherheit ae, oe, ue.

## Aufgabe 3: Mini-Taschenrechner

**Schwerpunkt:** Benutzereingabe und Rechenoperatoren

Das Programm fragt nach zwei ganzen Zahlen und gibt Summe, Differenz, Produkt und Quotient aus. Gib beim Teilen auch den Rest aus.

Beispiel mit den Eingaben 17 und 5:

```text
17 + 5 = 22
17 - 5 = 12
17 * 5 = 85
17 / 5 = 3 (Rest 2)
```

**Hinweise:**

- Eine Zahl liest du mit `scanf("%d", &zahl);` ein. Das `&` vor dem Variablennamen ist wichtig.
- Der Operator `%` liefert den Rest einer Division.
- Teilt man zwei `int`-Werte, fällt der Nachkommateil weg: `17 / 5` ergibt `3`.

**Zusatz:** Gib das Ergebnis der Division auch mit Kommastellen aus (`3.40`). Tipp: `(double)a / b`.

**Zum Nachdenken:** Was passiert, wenn du als zweite Zahl 0 eingibst?

## Aufgabe 4: Gerade oder ungerade?

**Schwerpunkt:** Verzweigungen mit `if` und `else`

Lies eine ganze Zahl ein und gib aus:

1. ob die Zahl gerade oder ungerade ist,
2. ob sie positiv, negativ oder null ist.

**Hinweise:**

- Eine Zahl ist gerade, wenn beim Teilen durch 2 kein Rest bleibt: `zahl % 2 == 0`.
- `==` vergleicht, `=` weist zu. Das ist eine der häufigsten Fehlerquellen.
- Weitere Vergleiche: `<`, `>`, `<=`, `>=`, `!=` (ungleich).
- Für drei Fälle brauchst du `if`, `else if` und `else`.

## Aufgabe 5: Wochentage

**Schwerpunkt:** Mehrfachauswahl mit `switch`

Der Benutzer gibt eine Zahl von 1 bis 7 ein. Das Programm gibt den passenden Wochentag aus (1 = Montag, 7 = Sonntag). Bei jeder anderen Zahl erscheint „Ungueltige Eingabe!“. Bei 6 und 7 soll zusätzlich „Wochenende!“ erscheinen.

**Hinweise:**

- Aufbau: `switch (tag) { case 1: ...; break; case 2: ...; break; default: ...; }`
- Ohne `break` läuft das Programm in den nächsten `case` weiter. Probiere es aus!
- `default` fängt alle Werte ab, für die es keinen `case` gibt.
- „Oder“ schreibt man in C als `||`.

## Aufgabe 6: Countdown und Summe

**Schwerpunkt:** Schleifen mit `while` und `for`

**Teil a:** Gib mit einer `while`-Schleife einen Countdown aus:

```text
10 9 8 7 6 5 4 3 2 1 Start!
```

**Teil b:** Lies eine Zahl `n` ein und berechne mit einer `for`-Schleife die Summe 1 + 2 + 3 + … + n. Für n = 100 muss 5050 herauskommen.

**Hinweise:**

- `while (Bedingung) { ... }` wiederholt, solange die Bedingung wahr ist.
- `for (i = 1; i <= n; i++) { ... }` hat Start, Bedingung und Schritt in einer Zeile.
- `i++` erhöht `i` um 1, `i--` verringert `i` um 1.
- Achte darauf, dass die Bedingung irgendwann falsch wird, sonst läuft die Schleife endlos. Abbrechen kannst du mit Strg+C.

## Aufgabe 7: Einmaleins-Tabelle

**Schwerpunkt:** Verschachtelte Schleifen

Gib das kleine Einmaleins als Tabelle von 1 × 1 bis 10 × 10 aus. Die ersten Zeilen sehen so aus:

```text
   1   2   3   4   5   6   7   8   9  10
   2   4   6   8  10  12  14  16  18  20
   3   6   9  12  15  18  21  24  27  30
```

**Hinweise:**

- Die äußere Schleife zählt die Zeilen, die innere die Spalten.
- Nach jeder Zeile kommt ein `printf("\n");`.
- `%4d` gibt eine Zahl immer 4 Zeichen breit aus. So stehen die Spalten sauber untereinander.

## Aufgabe 8: Notenrechner

**Schwerpunkt:** Arrays

Lies 5 Schulnoten (1 bis 6) ein und speichere sie in einem Array. Gib dann aus:

- den Durchschnitt mit 2 Nachkommastellen,
- die beste Note,
- die schlechteste Note.

**Hinweise:**

- Ein Array für 5 Zahlen: `int noten[5];`
- Die Elemente heißen `noten[0]` bis `noten[4]`. Die Zählung beginnt bei 0!
- Einlesen in ein Element: `scanf("%d", &noten[i]);`
- Für das Minimum: Merke dir die erste Note als vorläufig beste und vergleiche jede weitere damit.

## Aufgabe 9: Temperatur-Umrechner

**Schwerpunkt:** Eigene Funktionen

Schreibe zwei Funktionen:

- `celsius_zu_fahrenheit` rechnet Celsius in Fahrenheit um.
- `fahrenheit_zu_celsius` rechnet zurück.

Gib im Hauptprogramm mit einer Schleife eine Tabelle von −10 °C bis 40 °C in 10er-Schritten aus. Rechne außerdem 100 °F in Celsius um (Ergebnis: 37.8).

Formeln: Fahrenheit = Celsius × 9 / 5 + 32 und Celsius = (Fahrenheit − 32) × 5 / 9.

**Hinweise:**

- Aufbau einer Funktion: `double name(double wert) { return ...; }`
- Die Funktion muss **oberhalb** von `main` stehen, damit der Compiler sie kennt.
- Schreibe `9.0 / 5.0` statt `9 / 5`. Warum? Denk an Aufgabe 3.

**Zusatz:** Schreibe eine Funktion `void trennlinie(void)`, die eine Linie aus Bindestrichen ausgibt, und benutze sie für den Tabellenrahmen.

## Aufgabe 10: Wort-Analyse

**Schwerpunkt:** Zeichenketten (Strings)

Lies ein Wort ein und gib aus:

1. wie viele Buchstaben es hat,
2. das Wort rückwärts,
3. wie viele Vokale (a, e, i, o, u – groß oder klein) es enthält.

Beispiel für „Programmieren“:

```text
Das Wort hat 13 Buchstaben.
Rueckwaerts: nereimmargorP
Anzahl Vokale: 5
```

**Hinweise:**

- Ein String ist ein Array von Zeichen: `char wort[50];`
- Einlesen: `scanf("%49s", wort);` – hier ohne `&`. `%49s` liest höchstens 49 Zeichen, damit das Array nicht überläuft.
- `strlen(wort)` liefert die Länge. Dafür brauchst du `#include <string.h>`.
- Ein einzelnes Zeichen erreichst du mit `wort[i]`.

## Bonus: Zahlenraten

**Schwerpunkt:** Alles bisher Gelernte kombiniert

Der Computer denkt sich eine Zufallszahl von 1 bis 100. Der Spieler rät so lange, bis er sie trifft. Nach jedem Tipp sagt das Programm „Zu klein!“ oder „Zu gross!“. Am Ende zeigt es die Anzahl der Versuche.

**Hinweise:**

- Zufallszahl: `srand(time(NULL));` einmal am Anfang, dann `rand() % 100 + 1`.
- Dafür brauchst du `#include <stdlib.h>` und `#include <time.h>`.
- Eine `do { ... } while (Bedingung);`-Schleife läuft mindestens einmal. Das passt hier, weil der Spieler immer mindestens einmal rät.

**Zusatz:** Begrenze die Versuche auf 7. Ist es mit der richtigen Strategie immer zu schaffen?
