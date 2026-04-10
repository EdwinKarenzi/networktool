# Nätverksverktyg

Ett enkelt nätverksverktyg som validerar IP-adresser och portar.
Byggt i både Python och C.

## Vad programmet gör

- Validerar IP-adresser (format X.X.X.X, varje del mellan 0-255)
- Validerar portnummer (mellan 1 och 65535)
- Sparar en logg över alla valideringar
- Visar totalt antal valideringar vid avslut

## Hur man kör programmet

### Python
Kör direkt i terminalen:
python networktool.py

### C
Kompilera först:
gcc networktool.c -o networktool

Kör sedan:
./networktool

## Beroenden
- Python 3
- GCC kompilator

## Skillnader mellan C och Python
- Python körs direkt, C måste kompileras först
- Python är kortare kod, C är snabbare att köra
- Felhantering är enklare i Python än i C

## Reflektion
Python var enklare att skriva eftersom det har inbyggda funktioner.
I C behövde jag tänka mer på hur data lagras.
Till exempel behövde jag i C bestämma exakt hur stor loggen får vara
medan Python sköter det automatiskt.