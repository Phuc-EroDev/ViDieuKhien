const char MainPage[] PROGMEM = R"=====(
  <!DOCTYPE html>
  <html lang="en">
  <head>
      <meta charset="UTF-8">
      <meta http-equiv="X-UA-Compatible" content="IE=edge">
      <meta name="viewport" content="width=device-width, initial-scale=1.0">
      <title>Đo khoảng cách bằng sóng siêu âm</title>
  </head>
  <body>
      <table border="1" width="50%" align="center">
          <tr>
              <td>
                  <h2>Giá trị cảm biến siêu âm: <span id="distance">0</span></h2>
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
              getdistance();
          }, 1000);

          function getdistance(){
              var xhttp = new XMLHttpRequest();
              xhttp.onreadystatechange = function(){
                  if(this.readyState == 4 && this.status == 200){
                      document.getElementById("distance").innerHTML = this.responseText;
                  }
              };
              xhttp.open("GET", "dockhoangcach", true);
              xhttp.send();
          }
      </script>
  </body>
  </html>
)=====";