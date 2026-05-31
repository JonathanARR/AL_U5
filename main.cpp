#include <SFML/Graphics.hpp>

#include "Grupo.h"
#include "RendererSFML.h"
#include "Transformaciones.h"

int main()
{
    sf::RenderWindow window(
        sf::VideoMode({800, 600}),
        "Proyecto 1"
    );

    // GRUPO 1
    Grupo g1;

    g1.agregarPunto(-19, 18);
    g1.agregarPunto(-13, 9);
    g1.agregarPunto(-11, 8);
    g1.agregarPunto(-8, 8);
    g1.agregarPunto(-8, 7);
    g1.agregarPunto(-12, 5);
    g1.agregarPunto(-12, 2);
    g1.agregarPunto(-18, -3);
    g1.agregarPunto(-18, -6);
    g1.agregarPunto(-17, -3);
    g1.agregarPunto(-18, -6);
    g1.agregarPunto(-18, -7);
    g1.agregarPunto(-17, -6);
    g1.agregarPunto(-17, -4);
    g1.agregarPunto(-16, -3);
    g1.agregarPunto(-15, -3);
    g1.agregarPunto(-15, -4);
    g1.agregarPunto(-16, -6);
    g1.agregarPunto(-14, -4);
    g1.agregarPunto(-14, -3);
    g1.agregarPunto(-15, -2);
    g1.agregarPunto(-14, -1);
    g1.agregarPunto(-12, -1);

    g1.trasladar(5, -3);

    // GRUPO 2
    Grupo g2;

    g2.agregarPunto(-4.24, -5.66);
    g2.agregarPunto(0.0, -9.9);
    g2.agregarPunto(2.12, -13.44);
    g2.agregarPunto(4.24, -15.56);
    g2.agregarPunto(3.54, -20.51);
    g2.agregarPunto(5.66, -19.8);
    g2.agregarPunto(7.07, -16.97);
    g2.agregarPunto(6.36, -14.85);
    g2.agregarPunto(7.07, -16.97);
    g2.agregarPunto(8.49, -16.97);
    g2.agregarPunto(9.19, -16.26);
    g2.agregarPunto(9.19, -14.85);
    g2.agregarPunto(7.78, -13.44);
    g2.agregarPunto(9.19, -14.85);
    g2.agregarPunto(9.19, -14.85);
    g2.agregarPunto(7.78, -13.44);
    g2.agregarPunto(9.19, -14.85);
    g2.agregarPunto(11.31, -12.73);
    g2.agregarPunto(10.61, -12.02);
    g2.agregarPunto(8.49, -11.31);
    g2.agregarPunto(6.36, -10.61);
    g2.agregarPunto(4.95, -9.19);
    g2.agregarPunto(4.24, -7.07);
    g2.agregarPunto(9.9, -7.07);
    g2.agregarPunto(12.02, -7.78);
    g2.agregarPunto(14.85, -10.61);
    g2.agregarPunto(16.97, -9.9);
    g2.agregarPunto(15.56, -8.49);
    g2.agregarPunto(16.97, -9.9);
    g2.agregarPunto(18.38, -9.9);
    g2.agregarPunto(19.8, -8.49);
    g2.agregarPunto(19.8, -7.07);
    g2.agregarPunto(18.38, -5.66);
    g2.agregarPunto(19.8, -7.07);
    g2.agregarPunto(22.63, -4.24);
    g2.agregarPunto(19.8, -4.24);
    g2.agregarPunto(22.63, -4.24);
    g2.agregarPunto(22.63, -2.83);
    g2.agregarPunto(18.38, -2.83);

    g2.aplicarTransformacion(rotacion(-45));


    Grupo g3;

    g3.agregarPunto(11, 15);
    g3.agregarPunto(9, 14);
    g3.agregarPunto(7, 11);
    g3.agregarPunto(4, 6);
    g3.agregarPunto(5, 4);
    g3.agregarPunto(6, 0);
    g3.agregarPunto(6, -1);
    g3.agregarPunto(9, -2);
    g3.agregarPunto(9, 5);
    g3.agregarPunto(11, 5);
    g3.agregarPunto(8, 7);
    g3.agregarPunto(8, 9);
    g3.agregarPunto(9, 9);
    g3.agregarPunto(9, 8);
    g3.agregarPunto(10, 7);
    g3.agregarPunto(11, 7);
    g3.agregarPunto(10, 10);
    g3.agregarPunto(11, 9);
    g3.agregarPunto(12, 7);
    g3.agregarPunto(12, 9);
    g3.agregarPunto(11, 11);
    g3.agregarPunto(13, 9);
    g3.agregarPunto(13, 8);
    g3.agregarPunto(13, 11);
    g3.agregarPunto(14, 10);
    g3.agregarPunto(14, 6);
    g3.agregarPunto(12, 3);
    g3.agregarPunto(11, 11);
    g3.agregarPunto(8, -3);
    g3.agregarPunto(6, -4);
    g3.agregarPunto(3, -4);
    g3.agregarPunto(2, -6);
    g3.agregarPunto(4, -7);
    g3.agregarPunto(6, -10);
    g3.agregarPunto(7, -15);
    g3.agregarPunto(7, -16);

    g3.aplicarTransformacion(reflexionX());


    Grupo g4;

    g4.agregarPunto(7, 19.5);
    g4.agregarPunto(6, 19);
    g4.agregarPunto(6, 20);
    g4.agregarPunto(5, 20.5);
    g4.agregarPunto(4, 20);
    g4.agregarPunto(4, 16);
    g4.agregarPunto(4, 21);
    g4.agregarPunto(1, 19.5);
    g4.agregarPunto(0, 18);
    g4.agregarPunto(0, 15);
    g4.agregarPunto(0, 20);
    g4.agregarPunto(-3, 18.5);
    g4.agregarPunto(-4, 16);
    g4.agregarPunto(-4, 14);
    g4.agregarPunto(-4, 17);
    g4.agregarPunto(-7, 14.5);
    g4.agregarPunto(-5, 10.5);
    g4.agregarPunto(-7, 14.5);
    g4.agregarPunto(-8, 14);
    g4.agregarPunto(-7, 15.5);
    g4.agregarPunto(-9, 14.5);
    g4.agregarPunto(-9, 13.5);
    g4.agregarPunto(-10, 13);
    g4.agregarPunto(-11, 11.5);
    g4.agregarPunto(-11, 10.5);
    g4.agregarPunto(-10, 9);
    g4.agregarPunto(-11, 10.5);
    g4.agregarPunto(-12, 10);
    g4.agregarPunto(-14, 8);

    g4.aplicarTransformacion(cizallamientoY(-0.5));


    Grupo g5;

    g5.agregarPunto(-36, 36);
    g5.agregarPunto(-32, 32);
    g5.agregarPunto(-28, 32);
    g5.agregarPunto(-24, 36);
    g5.agregarPunto(-28, 40);
    g5.agregarPunto(-32, 40);
    g5.agregarPunto(-36, 36);

    g5.aplicarTransformacion(escalamiento(0.25, 0.25));


    Grupo g6;

    g6.agregarPunto(1, -9);
    g6.agregarPunto(-1, -9);
    g6.agregarPunto(-2, -10);
    g6.agregarPunto(-1, -11);
    g6.agregarPunto(1, -11);
    g6.agregarPunto(2, -10);
    g6.agregarPunto(1, -9);

    g6.aplicarTransformacion(rotacion(180));


    Grupo g7;

    g7.agregarPunto(-5, 6);
    g7.agregarPunto(-3, 6);
    g7.agregarPunto(0, 7);

    RendererSFML renderer;

    while (window.isOpen())
    {
        while (auto event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
            {
                window.close();
            }
        }

        window.clear();

        renderer.dibujarEjes(window);

        renderer.dibujarGrupo(window, g1);
        renderer.dibujarGrupo(window, g2);
        renderer.dibujarGrupo(window, g3);
        renderer.dibujarGrupo(window, g4);
        renderer.dibujarGrupo(window, g5);
        renderer.dibujarGrupo(window, g6);
        renderer.dibujarGrupo(window, g7);
        window.display();
    }

    return 0;
}