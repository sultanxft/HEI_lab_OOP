#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <string>
#include <cmath>
#include <random>
#include <iomanip>
#include <fstream>
#include <unordered_map>
#include <map>
#include <queue>
#include <stack>
#include <set>
#include <cstdlib>
#include <cctype>
#include <bitset>
#include <climits>
int main()
{
srand((unsigned)time(0));
size_t n = 0;
std::cin >> n;
std::vector<int> v(n, 0);
for (auto& i : v) i = rand() % 100;
std::cout << "Address first elem : " << v.data() << std::endl;
for (size_t i = 0; i < v.size(); ++i)
{
int* address = &v[i];
std::ptrdiff_t offset = address - v.data();
std::cout
<< "Element : " << std::setw(4) << v[i]
<< std::setw(12) << " | address : " << std::setw(10)
<< address
<< std::setw(12) << " | offset : " << std::setw(4) <<
offset
<< std::setw(12) << " | bytes : " << std::setw(4) <<
offset * sizeof(int)
<< std::endl;
}
return 0;
}