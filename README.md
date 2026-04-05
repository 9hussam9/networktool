# 🌐 Nätverksverktyg (C vs. Python)

Detta projekt testar hur man kollar IP-adresser och portar i två olika språk: **C** och **Python**.

---

## 🚀 Hur man kör programmen

### Python
`python3 networktool.py`

### C
`gcc networktool.c -o networktool`
`./networktool`

---

## 🔍 Vad är skillnaden?

### 1. Skriva koden (Syntax)
* **Python:** Det är som att skriva vanlig engelska. Jag använde `split('.')` för att dela upp siffror snabbt. Det är enkelt och går fort.
* **C:** Det är mycket svårare. Jag var tvungen att använda `sscanf` och tecken som `&` och `%d`. Man måste vara jättenoga med varje liten punkt.

### 2. Minne och Listor
* **Python:** Sköter sig självt. Om jag vill spara något i en lista växer den automatiskt.
* **C:** Jag måste berätta för datorn exakt hur mycket plats jag behöver i förväg (t.ex. `char log[100][50]`). Om jag sparar för mycket kraschar programmet.

### 3. Köra koden
* **Python:** Man bara kör filen direkt.
* **C:** Man måste först "kompilera" koden (göra om den till en exe-fil) innan den går att använda.

---

## 🧠 Min tanke
Python är bäst när man vill bygga något snabbt och enkelt. C är bättre om man vill ha total kontroll och förstå exakt hur datorn jobbar "under huven". Det var kul att se hur samma logik ser så olika ut i de två språken.