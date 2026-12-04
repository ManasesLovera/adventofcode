#include<iostream>
#include <string>
#include <unordered_map>

std::unordered_map<char, short> keys = {
    {'r', 0},
    {'o', 1},
    {'y', 2},
    {'g', 3},
    {'b', 4},
    {'v', 5}
};

std::string rearrange(std::string input) {

    std::string r = "";
    std::string v = "";
    std::string b = "";
    std::string g = "";
    std::string y = "";
    std::string o = "";

    for (int i = 0; i < input.size(); i++) {

        switch (input[i]) {
            case 'r':
                r += "r";
                break;
            case 'v':
                v += "v";
                break;
            case 'b':
                b += "b";
                break;
            case 'g':
                g += "g";
                break;
            case 'y':
                y += "y";
                break;
            case 'o':
                o += "o";
                break;
        }
    }

    return r + v + b + g + y + o;
}

int program(std::string input) {

    input = "r" + input;
    int result = 0;

    input = rearrange(input);

    for (int i = 1; i < input.size(); i++) {

        std::cout << input[i] << ": " << i << std::endl;

        if (input[i] == input[i - 1]) {
            result += 6;
            continue;
        }

        short a = keys.at(input[i - 1]);
        short b = keys.at(input[i]);

        short c = b - a;

        if (c < 0) {
            c += 6;
        }

        std::cout << "a = " << a << ", b = " << b << ". Diff = " << c << "\n\n";

        result += c;
    }

    return result;
}

int main() {

    std::string input = "bvbbobyyvvrbbbyvoyrvoyrybrvyrrryrbyyyvbbyvyvyyvbvvrvyyyyvrvyyvvvyoobyovyyyrvoyorbrbvvoobbbrvbbroovvovrrorbyryybbvorbbbyrryrrybvrvrvyrrvyrvbbrrobvrybovvvrrvyrybbroyrvrvovyvbororrbrybvyyvvvoybbvvybrbvvvryyrvrvbrvbybobyroyovroovyvrvbyvbobryvoybvvvoobbbrvbovyobvobyvvvybyrvvbrrbbvyryobboybrovvrvyvvybbvrrvyyvrbvyyvvyvbovobbyyyvyvvbbybrvvyrrbbbbyyyvbbbyvyobybvvvrybrbvbvvyvyobybbvooovvrbvrbrrbvvoborroorvybyvvvvvryvovovoyvbvbyvobrvvyoyvbrrbvvryyybybybvvrbrbvyoyvovrbyvyrrbybyorvybbovyrybvybrvbobvryooyrbbobrybovvvbbvvvbrrrvyvyrrvrrrrryvryvbbrrvbrbrrobrvyybvbovbrbvvrybybbvvbvbbybvoyovrvrvvbrovbrvyovobvvroboyyvyvvyvooboyyryvyvoyvyvobvoorvbybyovvybbyvyryvyvvvrbbvvrryrvyrbvybvbvyvoobvvrvvvyyorovbyvrvrvorovbrrovbyvvrryvyovrovoyyrryyyvoyrvybbvroyyyvvybyvbvovooyvvyybooovvobyoyvyobyovrrbvbbybrbvyybvrvbovvvvvbrvvvvvbrbvvorvvbbbvvboryvvvbvvybovyvbvyrbryyvrvrvryobvbvororvvvrovyyrvybobbvrrobbyrvbbvoyyrbyyrvvryvroybr";
    int result = program(input);

    std::cout<< "Result: " << result << std::endl;
}
