const rental = {
  car: "Corolla",
  dailyRate: 6000,
  days: 4
};

function rentalCost(rate, days) {
  return rate * days;
}

function applyDiscount(cost) {
  if (cost > 20000) {
    return cost - cost * 0.15;   // 15% discount
  }
  return cost;
}

const weeklyBookings = [5, 9, 3, 12, 7];

function averageBookings(list) {
  let sum = 0;
  for (let i = 0; i < list.length; i++) {
    sum += list[i];
  }
  return sum / list.length;
}

const cost = rentalCost(rental.dailyRate, rental.days);
const finalCost = applyDiscount(cost);
const avg = averageBookings(weeklyBookings);

console.log(
  "Car: " + rental.car + " for " + rental.days + " days, Cost: Rs. " + cost +
  ", After discount: Rs. " + finalCost +
  " and Average bookings per day: " + avg
);
