#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

double sigmoid(double x) { return 1.0 / (1.0 + exp(-x)); }

int main() {
  vector<double> x = {2, 3, 4};
  vector<double> w = {0, 0, 0};
  double b = 0;
  double y = 1;

  double n = 0.1;

  for (int i = 0; i < x.size(); i++) {
    double z = w[i] * x[i] + b;
    double a = sigmoid(z);
    double dr = 2 * (a - y) * a * (1 - a) * x[i];
    double neww = w[i] - n * dr;
    cout << neww << endl;
    w[i] = neww;
  }
}
