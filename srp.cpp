#include <iostream>
#include <vector>
#include <memory>
using namespace std;

class Product
{
public:
  int id;
  string name;
  double price;

  Product(int id, string name, double price)
  {
    this->id = id;
    this->name = name;
    this->price = price;
  }
};

// SRP: Order manages product data; Invoice is responsible for presenting it.
class Order
{
public:
  vector<Product> products;

  void addProduct(Product &product)
  {
    products.push_back(product);
  }

  void removeProduct(int productId)
  {
    for (auto it = products.begin(); it != products.end(); ++it)
    {
      if (it->id == productId)
      {
        products.erase(it);
        break;
      }
    }
  }

  Product getProduct(int productId)
  {
    for (const auto &product : products)
    {
      if (product.id == productId)
      {
        return product;
      }
    }
    throw runtime_error("Product not found");
  }
};

class Invoice
{
public:
  Order order;

  Invoice(Order _order)
  {
    order = _order;
  }

  void printInvoice()
  {
    cout << "Invoice:" << endl;
    for (const auto &product : order.products)
    {
      cout << "Product ID: " << product.id << ", Name: " << product.name << ", Price: " << product.price << endl;
    }
  }
};

int main()
{
  auto p1 = make_unique<Product>(1, "Laptop", 999.99);
  auto p2 = make_unique<Product>(2, "Smartphone", 499.99);

  auto order = make_unique<Order>();
  order->addProduct(*p1);
  order->addProduct(*p2);

  auto invoice = make_unique<Invoice>(*order);
  invoice->printInvoice();
}