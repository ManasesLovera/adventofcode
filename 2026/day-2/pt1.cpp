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

int program(std::string input) {

    input = "r" + input;
    int result = 0;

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
