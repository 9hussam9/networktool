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
* **Python:**  Koden tolkas och körs rad för rad direkt när filen startas. Det gör det väldigt snabbt att skriva, testa och felsöka koden.

* **C:** Koden måste först översättas (kompileras) av datorn till maskinkod innan den överhuvudtaget kan köras. Detta lägger till ett extra steg i utvecklingen, men resulterar ofta i ett mycket snabbare och mer effektivt program i slutändan.
---

## 🧠 Min tanke
Detta projekt tydliggjorde verkligen varför båda språken används i branschen idag. Python är överlägset bäst när man vill bygga och prototypa något snabbt, enkelt och läsbart. C är däremot det bättre valet när man behöver maximal prestanda, total kontroll över hårdvaran och vill förstå exakt hur datorn jobbar "under huven". Det var otroligt lärorikt att se hur exakt samma logik kan se så radikalt annorlunda ut beroende på vilket verktyg man väljer.