#include <iostream>
#include <fstream>
#include <vector>

int main() {
  int n;
  std::vector<int> v;
  // ファイル入出力
  std::ifstream ifs("input.txt"); // さっき作成した input.txt を読み込む
  std::ofstream ofs("output.txt"); // 書き込み用のファイル
  
  ifs >> n; // ファイルから整数を一つ読み込む(std::cinと同じ使い方でOK)
  v.resize(n);
  for (int i = 0; i < n; i++) {
    ifs >> v[i];
  }
  
  for (int i = 0; i < n; i++) {
    // ファイルに書き込む(std::coutと同じ使い方でOK)
    ofs << "v[" << i << "] = " << v[i] << std::endl;
  }
  
  // ファイルは開いたら必ず閉じる
  ifs.close();
  ofs.close();
  
  return 0;
}
