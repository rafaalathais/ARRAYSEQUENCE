#include <iostream>
#include "ArraySequence.h"
using namespace std;

int main() {
    ArraySequence seq;
    cout << "============================" << endl;
    cout << "TESTE 1 - CONJUNTO VAZIO" << endl;
    cout << "============================" << endl;
    cout << "Conjunto vazio? ";
    cout << seq.isEmpty() << endl;

    cout << endl;
    
    cout << "============================" << endl;
    cout << "TESTE 2 - ADICIONANDO" << endl;
    cout << "============================" << endl;
    
    cout << "Add Ana na pos 1: ";
    cout << seq.add("Ana", 1) << endl;
    
    cout << "Add Carlos na pos 2: ";
    cout << seq.add("Carlos", 2) << endl;
      
    cout << "Add Maria na pos 2: ";
    cout << seq.add("Maria", 2) << endl;

    cout << "Add Pedro na pos 5: ";
    cout << seq.add("Pedro", 5) << endl; //posição invalida

    cout << "Add Maria na pos 4: ";
    cout << seq.add("Maria", 4) << endl;

    cout << "Add Pedro na pos 5: ";
    cout << seq.add("Pedro", 5) << endl;

    cout << "Add Jose na pos 6: ";
    cout << seq.add("Jose", 6) << endl;

    cout << "Add Roberta na pos 7: ";
    cout << seq.add("Roberta", 7) << endl;

    cout << "Add Livia na pos 6: ";
    cout << seq.add("Livia", 6) << endl;
    
    cout << endl;
    seq.print();
    cout << endl;
    
    cout << "============================" << endl;
    cout << "TESTE 3 - GET" << endl;
    cout << "============================" << endl;
    cout << "Get terceiro elemento: ";
    cout << seq.get(3) << endl;
    cout << "Get setimo elemento: ";
    cout << seq.get(7) << endl;
    cout << "Get decimo elemento: ";
    cout << seq.get(10) << endl;

    cout << endl;
    cout << "============================" << endl;
    cout << "TESTE 4 - SIZE" << endl;
    cout << "============================" << endl;
    cout << "Quantidade: ";
    cout << seq.size() << endl;

    cout << endl;
    cout << "============================" << endl;
    cout << "TESTE 5 - REMOVER" << endl;
    cout << "============================" << endl;

    cout << "Remover primeiro elemento: ";
    cout << seq.remove(1) << endl;

    cout << "Remover quarto elemento: ";
    cout << seq.remove(1) << endl;

    cout << "Remover decimo primeiro elemento: ";
    cout << seq.remove(11) << endl;

    cout << endl;
    seq.print();
    cout << endl;

    cout << "============================" << endl;
    cout << "TESTE 6 - SIZE" << endl;
    cout << "============================" << endl;
    cout << "Quantidade: ";
    cout << seq.size() << endl;

    cout << endl;
    cout << "============================" << endl;
    cout << "TESTE 7 - CONTAINS" << endl;
    cout << "============================" << endl;

    cout << "Existe Roberta? ";
    cout << seq.contains("Roberta") << endl;

    cout << "Existe Maria? ";
    cout << seq.contains("Maria") << endl;

    cout << "Existe Joao? ";
    cout << seq.contains("Joao") << endl;

    cout << "Existe Ana? ";
    cout << seq.contains("Ana") << endl;

    cout << endl;
    cout << "============================" << endl;
    cout << "TESTE 8 - CONJUNTO VAZIO" << endl;
    cout << "============================" << endl;

    cout << "Conjunto vazio? ";
    cout << seq.isEmpty() << endl;

    return 0;
}