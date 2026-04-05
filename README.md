# Nätverksverktyg - Jämförelse mellan C och Python

Detta projekt är ett enkelt nätverksverktyg som validerar IP-adresser och portar. Syftet är att se hur samma logik implementeras i ett lågnivåspråk (C) och ett högnivåspråk (Python).

## Hur man kör programmen

### Python
`python3 networktool.py`

### C
`gcc networktool.c -o networktool`
`./networktool`

## Reflektion

### Skillnader i implementering
I Python var det väldigt smidigt att hantera strängar och listor. Med `.split('.')` och `.append()` sköter språket minneshanteringen automatiskt. I C var jag tvungen att vara mycket mer noggrann. Jag använde `sscanf` för att tolka strängar och var tvungen att skapa en fast array för loggen i förväg.

### Begränsningar och möjligheter
* **C:** Ger mer kontroll men är "oförlåtande". Om man glömmer en variabel eller gör fel med `scanf` kan hela programmet bete sig märkligt.
* **Python:** Mycket snabbare att skriva, men man ser inte vad som händer "under huven" på samma sätt som i C.