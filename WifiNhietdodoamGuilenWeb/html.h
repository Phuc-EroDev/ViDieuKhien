const char MainPage[] PROGMEM = R"=====(
  <!DOCTYPE html>
  <html lang="en">
  <head>
      <meta charset="UTF-8">
      <meta http-equiv="X-UA-Compatible" content="IE=edge">
      <meta name="viewport" content="width=device-width, initial-scale=1.0">
      <title>Nhiệt độ độ ẩm</title>
  </head>
  <body>
      <table border="1" width="50%" align="center">
          <tr>
              <td>
                  <h2>Giá trị nhiệt độ: <span id="nhietdos">0</span></h2>
                  <h2>Giá trị độ ẩm: <span id="doams">0</span></h2>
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
              getnhietdo();
              getdoam();
          }, 1000);

          function getnhietdo(){
              var xhttp = new XMLHttpRequest();
              xhttp.onreadystatechange = function(){
                  if(this.readyState == 4 && this.status == 200){
                      document.getElementById("nhietdos").innerHTML = this.responseText;
                  }
              };
              xhttp.open("GET", "docnhietdo", true);
              xhttp.send();
          }

          function getdoam(){
              var xhttp = new XMLHttpRequest();
              xhttp.onreadystatechange = function(){
                  if(this.readyState == 4 && this.status == 200){
                      document.getElementById("doams").innerHTML = this.responseText;
                  }
              };
              xhttp.open("GET", "docdoam", true);
              xhttp.send();
          }
      </script>
  </body>
  </html>
)=====";