#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");

    int n, temp;
    in >> n;

	vector<int> parent(n+1);

    for (size_t i = 1; i <= n; i++)
    {
        for (size_t j = 1; j <=  n; j++)
        {
            in >> temp;
			if (temp == 1) {
                parent[j] = i;
            }
        }
			
    }
   
    for (size_t i = 1; i <= n; i++) {

		out << parent[i] << " ";
    }
    
  




    in.close();
    out.close();

}