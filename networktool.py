def main():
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
            
            if len(parts) == 4 and all(part.isdigit() and 0 <= int(part) <= 255 for part in parts):
                print(f"{ip} är en giltig IP-adress")
            else:
                print(f"{ip} är inte en giltig IP-adress")
                
        elif choice == '2':
            port_input = input("Ange port: ")
            if port_input.isdigit():
                port = int(port_input)
                if 1 <= port <= 65535:
                    print(f"{port} är en giltig port.")
                else:
                    print(f"{port} är inte en giltig port.")
            else:
                print("Ogiltig inmatning, ange ett heltal.")
        elif choice == '3':
            print("Visa logg (kommer snart)")
        elif choice == '4':
            print("Avslutar...")
            break
        else:
            print("Ogiltigt val, försök igen.")

if __name__ == "__main__":
    main()