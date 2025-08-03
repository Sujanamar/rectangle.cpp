#include <iostream>
using namespace std;

class Rectangle {
	private:
    float length, breadth;
   public:
    
    Rectangle(float l, float b) {
        length = l;
        breadth = b;
    
   }
       float area() {
        return length * breadth;
    }
     float perimeter() {
        return 2 * (length + breadth);
    }
      void display() {
        cout << "Length: " << length << "\nBreadth: " << breadth << endl;

	 cout << "Area: " << area() << endl;
        cout << "Perimeter: " << perimeter() << endl;
      }
};
 

int main() {
    Rectangle (10.5, 7.3);
      rect.display();
    return 0;
}
 this is not master  branch.
 

