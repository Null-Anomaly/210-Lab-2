#include <iostream>
#include <sstream>
#include <iomanip>
#include <stdexcept>
#include "Lawrence_Bryant_Die.h"
using namespace std;



	
	Die::Die(int numSides)
	{
		if (numSides > 0)
		{
			sides = numSides;
		}
	}		
	






void Die::setSides(int numSides)
{
	if (numSides > 0)
	{
		sides = numSides;
	}
}



void Die::roll()
{

}

int Die::getSides() const
{
	int x = 0;


	return x;
}

int Die::getValue() const
{
	int x = 0;

	return x;
}

