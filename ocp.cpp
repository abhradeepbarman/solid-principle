#include <iostream>
using namespace std;

// OCP: add pricing strategies without changing the stable ParkingLot code.
class PricingStrategy
{
public:
  virtual int fee(int hours) = 0;
  virtual ~PricingStrategy() = default;
};

class BikePricing : public PricingStrategy
{
  int fee(int hours) override
  {
    return hours * 5;
  }
};

class CarPricing : public PricingStrategy
{
  int fee(int hours) override
  {
    return hours * 10;
  }
};

class ParkingLot
{
  PricingStrategy *pricingStrategy;

public:
  ParkingLot(PricingStrategy *strategy)
  {
    pricingStrategy = strategy;
  }

  int charge(int hours)
  {
    return pricingStrategy->fee(hours);
  }
};

int main()
{
  auto bikePricing = new BikePricing();
  auto carPricing = new CarPricing();

  auto parkingCharge = new ParkingLot(bikePricing);
  cout << "Bike parking charge for 3 hours: " << parkingCharge->charge(3) << endl;

  auto carParkingCharge = new ParkingLot(carPricing);
  cout << "Car parking charge for 3 hours: " << carParkingCharge->charge(3) << endl;

  return 0;
}