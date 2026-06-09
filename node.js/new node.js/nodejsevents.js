const EventEmitter = require('node:events');

class MyEmitter extends EventEmitter {}

const myEmitter = new MyEmitter();
myEmitter.on('Waterfull', () => {
  console.log('please turn off motor!');
  setTimeout(() => {

 
   console.log('please turn off motor! its a gentle reminder');
    }, 3000);
});
///myEmitter.emit('event');
myEmitter.emit('Waterfull');