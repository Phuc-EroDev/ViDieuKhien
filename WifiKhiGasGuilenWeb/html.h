const char MainPage[] PROGMEM = R"=====(
  <!DOCTYPE html>
  <html lang="en">
  <head>
      <meta charset="UTF-8">
      <meta http-equiv="X-UA-Compatible" content="IE=edge">
      <meta name="viewport" content="width=device-width, initial-scale=1.0">
      <title>Cảm biến khí gas</title>
  </head>
  <body>
      <div>
          Gas concentration: <span id="gas">0</span><br>
      </div>

      <script>
          setInterval(function(){
              getgas();
          }, 1000);

          function getgas(){
              var xhttp = new XMLHttpRequest();
              xhttp.onreadystatechange = function(){
                  if(this.readyState == 4 && this.status == 200){
                      document.getElementById("gas").innerHTML = this.responseText;
                  }
              };
              xhttp.open("GET", "docnongdokhigas", true);
              xhttp.send();
          }
      </script>
  </body>
  </html>
)=====";