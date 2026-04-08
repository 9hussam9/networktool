# Författare: Hussam Naji
# Projekt: Nätverksverktyg Aktivitet 2



import os

GREEN = '\033[92m'
BLUE = '\033[94m'
YELLOW = '\033[93m'
RED = '\033[91m'
RESET = '\033[0m'

log = []
total_validations = 0

while True:
    print(f"\n{BLUE}=== NETWORK TOOL 2.0 ==={RESET}")
    print("1. Validera IP-adress")
    print("2. Validera Port")
    print("3. Visa Logg och Statistik")
    print("4. Avsluta")
    
    choice = input(f"\n{YELLOW}Välj ett alternativ: {RESET}")

    if choice == '1':
        print(f"\n{GREEN}--- IP VALIDERING ---{RESET}")
        print("(Tryck 0 för att gå tillbaka)")
        while True:
            ip = input("Ange IP: ")
            if ip == '0': break
            
            parts = ip.split('.')
            total_validations += 1
            if len(parts) == 4 and all(p.isdigit() for p in parts):
                numbers = [int(p) for p in parts]
                if any(n > 255 for n in numbers):
                    status = f"{RED}ogiltig (Max 255){RESET}"
                else:
                    status = f"{GREEN}giltig{RESET}"
            else:
                status = f"{RED}ogiltig format{RESET}"
            
            print(f"-> {ip} är {status}")
            log.append(f"IP {ip} {status}")

    elif choice == '2':
        print(f"\n{GREEN}--- PORT VALIDERING ---{RESET}")
        print("(Tryck 0 för att gå tillbaka)")
        while True:
            port_input = input("Ange Port: ")
            if port_input == '0': break
            
            total_validations += 1
            if port_input.isdigit():
                port = int(port_input)
                service = ""
                if port == 80: service = "(HTTP)"
                elif port == 443: service = "(HTTPS)"
                elif port == 22: service = "(SSH)"
                
                if 1 <= port <= 65535:
                    print(f"-> {GREEN}{port} {service} är GILTIG{RESET}")
                    log.append(f"Port {port} {service} giltig")
                else:
                    print(f"-> {RED}{port} är OGILTIG (1-65535){RESET}")
                    log.append(f"Port {port} ogiltig")
            else:
                print(f"{RED}Ogiltig inmatning.{RESET}")

    elif choice == '3':
        print(f"\n{BLUE}--- LOGG OCH STATISTIK ---{RESET}")
        print(f"Totalt antal valideringar: {total_validations}")
        for entry in log:
            print(f"- {entry}")

    elif choice == '4':
        print(f"{YELLOW}Avslutar Network Tool 2.0... Hejdå!{RESET}")
        break