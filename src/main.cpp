#include <SFML/Graphics.hpp>
#include "math/Vector2D.h"
#include <iostream>

int main()
{
	sf::RenderWindow window( sf::VideoMode( { 200, 200 } ), "SFML works!" );
	sf::CircleShape shape( 100.f );
	shape.setFillColor( sf::Color::Green );

	while ( window.isOpen() )
	{
		while ( const std::optional event = window.pollEvent() )
		{
			if ( event->is<sf::Event::Closed>() )
				window.close();
		}

		window.clear();
		window.draw( shape );
		window.display();
	}

	Vector2D vec1(100, 100);
	Vector2D vec2(50, 200);

	std::cout << "Dot Product: " << vec1.dot(vec2) << std::endl;
	std::cout << "Cross Product: " << vec1.cross(vec2) << std::endl;
	std::cout << "Magnitude of Vec1: " << vec1.length() << " Magnitude of Vec2: " << vec2.length() << std::endl;
	std::cout << "Normalized Vec1: " << vec1.normalize().toString() << "Normalized Vec2: " << vec2.normalize().toString() << std::endl;


}
