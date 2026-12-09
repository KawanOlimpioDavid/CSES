#include<bits/stdc++.h>
using namespace std;

bool isPossible(map<char, int> & freq, char cur){
    // guarda a maior frequencia
    char mode = cur;
    // guarda quanto ainda falta pra preecher tudo
    int falt = 0;

    for(auto& [ch, f] : freq){
        // se algum tem a frequencia maior po trocar
        if(f > freq[mode]) mode = ch;
        // soma o numero de frequencia em quanto falta
        falt += f;
    }
    // retorna se freq <= (falt + 1) / 2
    // && se a frequeancia atual pode ser colocada sem usar o proximo espaco
    // porque nao pode ter as mesmas duas seguidas lembra?
    return (freq[mode] <= (falt + 1)/ 2) && (freq[cur] <= falt/ 2); 
}

int main(){
    string s;
    cin >> s;

    int n = (int)s.size();
    // caractere e frequencia
    map<char, int> freq;
    for(auto ch: s){
        freq[ch]++;
    }

    string ans = "";
    // \0 aponta pra nada, no caso nenhuma char
    char last = '\0';

    // percorre as posicoes 
    for(int i = 0; i < n; i++){
        // pega o menor caractere possivel lexograficamente
        for(int j = 0; j < 26; j++){
            char ch = 'A' + j;
            // se a frequncia eh zero ou a atual ja foi usada na posicao anterior
            if(freq[ch] == 0 || ch == last) continue;

            // tentamos encolher e diminuimos a freuencia  
            freq[ch]--;
            if(isPossible(freq, ch)){
                ans.push_back(ch);
                last = ch;
                break;
            }else{
                // nao deu pra escolher a proxima lexicografica 
                // recremento
                freq[ch]++;
                // e vou pra proxima da proxima lexicografica
            }
        }
    }

    if((int)ans.size() == n) cout << ans << endl;
    else cout << "-1" << endl;

    
    // se a gente ja ta passando a mesma letra em sequencia dentro do for por que a gente chca no return tambem?

}