# Författare: Hussam Naji
# Projekt: Nätverksverktyg Aktivitet 2



def main():
    log = []
    total_validations = 0
    
    while True:
        print("\nNÄTVERKSVERKTYG")
        print("1. Validera IP-adress")
        print("2. Validera port")
        print("3. Visa logg")
        print("4. Avsluta")
        
        choice = input("Val (1-4): ")
        
        if choice == '1':
            ip = input("Ange IP-adress: ")
            parts = ip.split('.')
            total_validations += 1
            if len(parts) == 4 and all(part.isdigit() and 0 <= int(part) <= 255 for part in parts):
                status = "giltig"
                print(f"{ip} är en {status} IP-adress")
            else:
                status = "ogiltig"
                print(f"{ip} är {status}")
            log.append(f"IP {ip} {status}")
                
        elif choice == '2':
            port_input = input("Ange port: ")
            total_validations += 1
            if port_input.isdigit():
                port = int(port_input)
                if 1 <= port <= 65535:
                    status = "giltig"
                else:
                    status = "ogiltig"
                print(f"{port} är {status}.")
                log.append(f"Port {port} {status}")
            else:
                status = "ogiltig"
                print("Ogiltig inmatning.")
                log.append(f"Port {port_input} {status}")

        elif choice == '3':
            print("\n= LOGG")
            if not log:
                print("Loggen är tom.")
            for i, entry in enumerate(log, 1):
                print(f"{i}. {entry}")

        elif choice == '4':
            print(f"Totalt antal valideringar: {total_validations}")
            print("Avslutar...")
            break
        else:
            print("Ogiltigt val, försök igen.")

if __name__ == "__main__":
    main()