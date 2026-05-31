#include "RendererSFML.h"

void RendererSFML::dibujarGrupo(sf::RenderWindow &window, const Grupo &g)
{
    const auto &puntos = g.getPuntos();

    const float ESCALA = 10.0f;

    sf::VertexArray lineas(sf::PrimitiveType::LineStrip);

    for (const auto &p : puntos)
    {
        float x = static_cast<float>(p.x * ESCALA + 400);
        float y = static_cast<float>(300 - p.y * ESCALA);

        lineas.append(sf::Vertex(sf::Vector2f(x, y)));
    }

    if (!puntos.empty())
    {
        float x = static_cast<float>(puntos[0].x * ESCALA + 400);
        float y = static_cast<float>(300 - puntos[0].y * ESCALA);

        lineas.append(sf::Vertex(sf::Vector2f(x, y)));
    }

    window.draw(lineas);
}

void RendererSFML::dibujarEjes(sf::RenderWindow& window)
{
    sf::Vertex ejeX[] =
    {
        sf::Vertex(sf::Vector2f(0, 300)),
        sf::Vertex(sf::Vector2f(800, 300))
    };

    sf::Vertex ejeY[] =
    {
        sf::Vertex(sf::Vector2f(400, 0)),
        sf::Vertex(sf::Vector2f(400, 600))
    };

    window.draw(ejeX, 2, sf::PrimitiveType::Lines);
    window.draw(ejeY, 2, sf::PrimitiveType::Lines);
}