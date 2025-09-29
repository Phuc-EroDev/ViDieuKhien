const char MainPage[] PROGMEM = R"=====(
  <!DOCTYPE html>
  <html lang="en">
  <head>
      <meta charset="UTF-8">
      <meta http-equiv="X-UA-Compatible" content="IE=edge">
      <meta name="viewport" content="width=device-width, initial-scale=1.0">
      <title>Cảm biến ánh sáng</title>
      <style> 
        body {text-align:center;}
        h1 {color:#003399;}
        a {text-decoration: none;color:#FFFFFF;}
        .bt_on {height:50px; width:100px; margin:10px 0;background-color:#FF6600;border-radius:5px;}
        .bt_off {height:50px; width:100px; margin:10px 0;background-color:#00FF00;border-radius:5px;}
      </style>
  </head>
  <body>
      <table border="1" width="50%" align="center">
          <tr>
              <td>
                  <h2>Giá trị cảm biến ánh sáng: <span id="light">0</span></h2>
              </td>
          </tr>
          <tr>
              <td>
                  <h2>Điều khiển động cơ</h2>
                  <button class="bt_on"><a href="/turnON">ON</a></button>
                  <button class="bt_off"><a href="/turnOFF">OFF</a></button> 
              </td>
          </tr>
      </table>

      <script>
          setInterval(function(){
              getlight();
          }, 1000);

          function getlight(){
              var xhttp = new XMLHttpRequest();
              xhttp.onreadystatechange = function(){
                  if(this.readyState == 4 && this.status == 200){
                      document.getElementById("light").innerHTML = this.responseText;
                  }
              };
              xhttp.open("GET", "doclight", true);
              xhttp.send();
          }
      </script>
  </body>
  </html>
)=====";