logg = []

def validera_ip():
    ip = input("Ange IP-adress: ").strip()
    delar = ip.split(".")
    if len(delar) == 4 and all(d.isdigit() and 0 <= int(d) <= 255 for d in delar):
        print(ip + " är en giltig IP-adress.")
        logg.append("IP " + ip + " - giltig")
    else:
        print(ip + " är inte en giltig IP-adress.")
        logg.append("IP " + ip + " - ogiltig")

def validera_port():
    inmatning = input("Ange port: ").strip()
    if inmatning.isdigit() and 1 <= int(inmatning) <= 65535:
        print(inmatning + " är en giltig port.")
        logg.append("Port " + inmatning + " - giltig")
    else:
        print(inmatning + " är inte en giltig port.")
        logg.append("Port " + inmatning + " - ogiltig")

def visa_logg():
    print("\n=== LOGG ===")
    if not logg:
        print("Loggen är tom.")
    else:
        for i, rad in enumerate(logg, 1):
            print(str(i) + ". " + rad)

while True:
    print("\n=== NÄTVERKSVERKTYG ===")
    print("1. Validera IP-adress")
    print("2. Validera port")
    print("3. Visa logg")
    print("4. Avsluta")
    val = input("Val: ").strip()
    if val == "1":
        validera_ip()
    elif val == "2":
        validera_port()
    elif val == "3":
        visa_logg()
    elif val == "4":
        print("Totalt antal valideringar: " + str(len(logg)))
        print("Avslutar.")
        break
    else:
        print("Ogiltigt val. Försök igen.")