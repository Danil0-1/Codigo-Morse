    #include <iostream>
    #include <string>
    #include <Windows.h>
    #define MAX 26

    using namespace std;

    string morse[] = {
    ".-","-...","-.-.","-..",".","..-.","--.","....","..",".---",
    "-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-",
    "..-","...-",".--","-..-","-.--","--.."
    };

    string ascii[] = {
    "A","B","C","D","E","F","G","H","I","J","K","L","M",
    "N","O","P","Q","R","S","T","U","V","W","X","Y","Z"
    };

    void convertir(string cadena){

        for (int i = 0; i < cadena.length(); i++)
        {
            char letra = toupper(cadena[i]);

            if (letra == ' ')
            {
                cout << " ";
                Sleep(500);
                continue;
            }

            for (int j = 0; j < MAX; j++)
            {
                if(letra == ascii[j][0])
                {
                    for (int jj = 0; jj < morse[j].length(); jj++)
                    {
                        if (morse[j][jj] == '.')
                        {
                            cout << ".";
                            Beep(300,500);
                            Sleep(200);
                        }
                        else if (morse[j][jj] == '-')
                        {
                            cout << "-";
                            Beep(700,500);
                            Sleep(200);
                        }
                    }

                    cout << " ";
                    break;
                }
            }

            Sleep(500);
        }
    }

    int main(){


        convertir("Hola");

        return 0;
    }