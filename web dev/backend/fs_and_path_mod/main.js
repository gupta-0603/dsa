const { error } = require("console");
const fs = require("fs");
console.log(fs);
console.log("starting");

fs.writeFile("hsrry.txt", "harry is a good boy", () => {
  console.log("done")
  fs.readFile("hsrry.txt", (error, data) => {
    console.log(error, data.toString());
  })
})
fs.appendFile("hsrry.txt","harryrobo",(e,d)=>{
    console.log(d)
})
console.log("ending");
