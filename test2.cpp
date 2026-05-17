#include <iostream>
#include <vector>

int main() {
  int n; // 入力される数の個数
  std::vector<int> v; // 可変長配列(ここでは長さ0)
  
  // 標準入力(整数を一つ受け取る)
  std::cin >> n;
  
  // 配列の長さを n にする.
  v.resize(n);
  
  // for 文(C言語と同じ)
  for (int i = 0; i < n; i++) {
    // 可変長配列の i 番目の参照(C言語と同じ)
    std::cin >> v[i];
  }
  
  for (int i = 0; i < n; i++) {
    // 複数の変数や文字列を "<<" で区切って同時に出力することもできる. 
    std::cout << "v[" << i << "] = " << v[i] << std::endl;
  }
  
  return 0;
}
