const cart = [
  { name: "USB Cable", price: 350, qty: 3 },
  { name: "Mouse", price: 1200, qty: 1 },
  { name: "Keyboard", price: 2500, qty: 1 }
];
const coupon = "SAVE20";

function cartTotal(cart) {
  let total = 0;
  for (let i = 0; i < cart.length; i++) {
    total += cart[i].price * cart[i].qty;
  }
  return total;
}

function couponDiscount(total, code) {
  if (code === "SAVE20" && total >= 4000) {
    return total * 0.20;
  } else if (code === "SAVE10" && total >= 2000) {
    return total * 0.10;
  } else {
    return 0;
  }
}

function deliveryCharge(amount) {
  if (amount >= 5000) {
    return 0;
  }
  return 200;
}

// Print one line per item
cart.forEach(function (item) {
  console.log(item.name + " x " + item.qty + " = Rs. " + item.price * item.qty);
});

const subtotal = cartTotal(cart);
const discount = couponDiscount(subtotal, coupon);
const delivery = deliveryCharge(subtotal);   // based on subtotal (4750 < 5000 -> 200)
const grandTotal = subtotal - discount + delivery;

console.log("Subtotal: Rs. " + subtotal);
console.log("Discount (" + coupon + "): Rs. " + discount);
console.log("Delivery: Rs. " + delivery);
console.log("Grand total: Rs. " + grandTotal);
