import fs from "fs/promises"
let a=await fs.readFile("hsrry.txt")
let b=await fs.writeFile("hsrry.txt","this is amazing promise")
console.log(a.toString(),b)