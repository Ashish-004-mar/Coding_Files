package constructor;

public class Cons1 
{
    // Method to check if a number is prime
    static boolean isPrime(int num) {
        if (num <= 1) {
            return false; // Numbers less than or equal to 1 are not prime
        }
        for (int i = 2; i <= Math.sqrt(num); i++) { // Optimized check up to square root
            if (num % i == 0) {
                return false; // Not prime if divisible by any number other than 1 and itself
            }
        }
        return true; // Is prime
    }

    // Method to print alternate prime numbers up to a given limit
    static void printAlternatePrimes(int limit) {
        System.out.print("Alternate prime numbers up to " + limit + " are: ");
        int primeCount = 0; // Counter to track prime numbers found
        for (int i = 2; i <= limit; i++) {
            if (isPrime(i)) {
                primeCount++;
                if (primeCount % 2 != 0) { // Print only if it's an odd-indexed prime (1st, 3rd, 5th, etc.)
                    System.out.print(i + " ");
                }
            }
        }
        System.out.println(); // New line for better formatting
    }

    public static void main(String[] args) {
        int n = 40; // Example limit
        printAlternatePrimes(n);
    }   
}
