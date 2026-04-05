def main():
    while True:
        print("\nNÄTVERKSVERKTYG")
        print("1. Validera IP-adress")
        print("2. Validera port")
        print("3. Visa logg")
        print("4. Avsluta")
        
        choice = input("Val (1-4): ")
        
        if choice == '1':
            print("Validera IP-adress (kommer snart)")
        elif choice == '2':
            print("Validera port (kommer snart)")
        elif choice == '3':
            print("Visa logg (kommer snart)")
        elif choice == '4':
            print("Avslutar...")
            break
        else:
            print("Ogiltigt val, försök igen.")

if __name__ == "__main__":
    main()