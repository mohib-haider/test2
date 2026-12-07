// Get elements from the page
const countEl = document.getElementById("count");
const plusBtn = document.getElementById("plus");
const resetBtn = document.getElementById("reset");
const msgEl = document.getElementById("msg");
const noteEl = document.getElementById("note");
const leftEl = document.getElementById("left");

let count = 0;

// +1 button
plusBtn.addEventListener("click", function () {
  count++;
  countEl.textContent = count;

  if (count === 10) {
    msgEl.textContent = "Hall is full!";
    msgEl.style.color = "red";
    plusBtn.disabled = true;
  }
});

// Reset button
resetBtn.addEventListener("click", function () {
  count = 0;
  countEl.textContent = count;
  msgEl.textContent = "";
  plusBtn.disabled = false;
});

// Text area: remaining characters
noteEl.addEventListener("input", function () {
  const remaining = 50 - noteEl.value.length;
  leftEl.textContent = remaining + " characters left";

  if (remaining < 10) {
    leftEl.style.color = "red";
  } else {
    leftEl.style.color = "black";
  }
});
