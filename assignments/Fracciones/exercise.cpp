#include "Fraccion.hpp"
#include <iostream>
using namespace std;

int main()
{
    cout << "===== Prueba de la clase Fraccion =====\n\n";

    // --- Constructores y simplificacion automatica ---
    Fraccion a(1, 2);
    Fraccion b(2, 4);   // debe simplificarse a 1/2 gracias a setDen()/mcd()
    cout << "a = " << a << "  (esperado 1/2)\n";
    cout << "b = " << b << "  (esperado 1/2, se construyo como 2/4)\n\n";

    // --- operator+ (funcion miembro) ---
    Fraccion c(1, 3);
    cout << "a + c = " << (a + c) << "  (esperado 5/6)\n\n";

    // --- operator- (funcion friend) ---
    cout << "a - c = " << (a - c) << "  (esperado 1/6)\n\n";

    // --- operator> (funcion miembro) ---
    cout << "a > c => " << (a > c) << "  (esperado 1 / true)\n";
    cout << "c > a => " << (c > a) << "  (esperado 0 / false)\n\n";

    // --- operator++ prefijo ---
    Fraccion d(1, 2);
    cout << "d antes de ++d = " << d << "\n";
    ++d;
    cout << "d despues de ++d = " << d << "  (esperado 3/2)\n\n";

    // --- operator++ postfijo ---
    Fraccion e(1, 2);
    Fraccion e_previo = e++;
    cout << "e_previo (e++) = " << e_previo << "  (esperado 1/2, valor ANTES de incrementar)\n";
    cout << "e despues de e++ = " << e << "  (esperado 3/2)\n\n";

    // --- operator-- prefijo ---
    Fraccion f(3, 2);
    cout << "f antes de --f = " << f << "\n";
    --f;
    cout << "f despues de --f = " << f << "  (esperado 1/2)\n\n";

    // --- operator-- postfijo ---
    Fraccion g(3, 2);
    Fraccion g_previo = g--;
    cout << "g_previo (g--) = " << g_previo << "  (esperado 3/2, valor ANTES de decrementar)\n";
    cout << "g despues de g-- = " << g << "  (esperado 1/2)\n\n";

    // --- operator+= ---
    Fraccion h(1, 2);
    h += Fraccion(1, 3);
    cout << "h = 1/2 += 1/3 -> " << h << "  (esperado 5/6)\n\n";

    // --- operator>> (lectura desde el usuario) ---
    Fraccion i;
    cout << "Escribe una fraccion en formato num/den (ejemplo 7/8): ";
    cin >> i;
    cout << "Leiste: " << i << "\n\n";

    // --- operador- unario ---
    Fraccion j(2, 3);
    cout << "Tienes la fraccion 2/3. Si inviertes su signo: ";
    cout << -j << "\n\n";

    cout << "===== Fin de las pruebas =====\n";

    return 0;
}
