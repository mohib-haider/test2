const students = [
  { name: "Areeba", marks: 78 },
  { name: "Bilal", marks: 45 },
  { name: "Daniyal", marks: 92 },
  { name: "Eman", marks: 61 },
  { name: "Farhan", marks: 38 },
  { name: "Hira", marks: 85 }
];

// Returns average marks
function average(list) {
  let sum = 0;
  for (let i = 0; i < list.length; i++) {
    sum += list[i].marks;
  }
  return sum / list.length;
}

// Returns the student object with the highest marks (using a loop)
function topper(list) {
  let best = list[0];
  for (let i = 1; i < list.length; i++) {
    if (list[i].marks > best.marks) {
      best = list[i];
    }
  }
  return best;
}

// Returns names of students below pass mark (filter + map)
function failedNames(list, passMark) {
  return list
    .filter(s => s.marks < passMark)
    .map(s => s.name);
}

const passMark = 50;
const best = topper(students);
const failed = failedNames(students, passMark);
const passedCount = students.length - failed.length;

console.log("Average marks: " + average(students));
console.log("Topper: " + best.name + " (" + best.marks + ")");
console.log("Passed: " + passedCount + " out of " + students.length);
console.log("Failed students: " + failed.join(", "));
