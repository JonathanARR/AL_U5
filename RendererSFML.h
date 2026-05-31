#pragma once

#include <SFML/Graphics.hpp>
#include "Grupo.h"

class RendererSFML
{
public:
    void dibujarGrupo(sf::RenderWindow &window, const Grupo &g);
    void dibujarEjes(sf::RenderWindow& window);
};