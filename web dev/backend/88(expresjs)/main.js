const express = require('express')
const app = express()
const port = 3000
app.use(express.static('public'))

app.get('/', (req, res) => {
  res.send('Hello World!2')
})
app.get('/about', (req, res) => {
  res.send('Hello World!')
})
app.get('/contact', (req, res) => {
  res.send('Hello World!')
})
app.get('/blog/:slug/:second', (req, res) => {
  res.send('Hello ${req.params.slug} and ${req.params.second}')
})

app.listen(port, () => {
  console.log(`Example app listening on port2 ${port}`)
})