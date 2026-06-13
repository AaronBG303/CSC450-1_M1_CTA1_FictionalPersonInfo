// This program will print the information of a fictional person, as you would see it on a letter.

#include <conio.h>
#include <iostream>
#include <stdexcept>
#include <string>

// This is a prototype, just because it looks prettier when you only have one file. The function is underneath main() lol.
void PersonsInfo(const std::string& fullName, const std::string& streetAddress, const std::string& cityStateZip);

int main()
{
	// I know it's not needed for something this little, but adding a try/catch block to handle exceptions.
	try
	{
		// Declaring and Initializing variables for the person's information.
		const std::string firstName = "Blippity"; 
		const std::string lastName = "Blop";
		const std::string streetAddress = "333 Isidore Way, SPC: 777";
		const std::string city = "Laramie";
		const std::string state = "WY";
		const std::string zipCode = "82072";

		// Concatenating to make coding faster and cleaner.
		const std::string fullName = firstName + " " + lastName;
		const std::string cityStateZip = city + ", " + state + " " + zipCode;

		// This is just a quick validation for practice.
		if(zipCode.length() != 5)
		{
			throw std::runtime_error("That's the wrong zip code.");
		}

		// This will call the function to print Blippity Blop's information to the console.
		PersonsInfo(fullName, streetAddress, cityStateZip);	
	}
	catch(const std::exception& zipException)
	{
		std::cerr << zipException.what() << std::endl;
	}

	_getch(); // This is just to wipe the clutter at the bottom of the window until a key is pushed. 
}

// Here's the little function.
void PersonsInfo(const std::string& fullName, const std::string& streetAddress, const std::string& cityStateZip)
{
	std::cout << fullName << '\n' << streetAddress << '\n' << cityStateZip << std::endl;
}