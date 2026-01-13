   
  #include<iostream>
  using namespace std;

namespace first{
  int x=5;
}

int main() {
	/* Namespace = provides a solution for preventing name conflicts in large projects.
                 Each entity (class, function, variable, etc.) need a unique name.
                 A namespace allows for indentically named entities as long as the namespaces
                  are different.
  */

  int x=0;
 cout<< first::x << endl;
 cout<< x << endl;
 return 0;
}
