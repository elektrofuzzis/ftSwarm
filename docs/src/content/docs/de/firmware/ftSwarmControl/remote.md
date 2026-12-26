---
title: "Fernsteuerung"
slug: "de/firmware/ftSwarmControl/remote"
---

Über den Menüpunkt Fernsteuerung können Sie die Fernsteuerungsfunktion des ftSwarmControl aktivieren:

![Home](/ftSwarm/assets/img/ftSwarmControl/remote/remote-de.png){:.align-center style="width: 25%;"}

Mit **SET** können Sie die Funktion verändern. Wählen Sie als erstes den Controller aus, für den Sie eine Funktion hinterlegen wollen:

![Home](/ftSwarm/assets/img/ftSwarmControl/remote/controller.png){:.align-center style="width: 25%;"}

Anschließend wählen Sie die Funktion des Controllers aus:

![Home](/ftSwarm/assets/img/ftSwarmControl/remote/type-de.png){:.align-center style="width: 25%;"}

Die Firmware legt nun fest, welcher Motor von welchem Bedienelement angesteuert wird.

<hr>

<fieldset class="options-group">
  <legend>W&auml;hlen Sie die gew&uuml;nschte Modellfunktion aus:</legend>
  <label><input type="radio" name="vehicle" value="IDCAR" onclick="toggleVehicle(this.value)" checked><span>Auto</span></label>
  <label><input type="radio" name="vehicle" value="IDCATAPILLAR" onclick="toggleVehicle(this.value)"><span>Raupenfahrzeug</span></label>
  <label><input type="radio" name="vehicle" value="IDCRANE" onclick="toggleVehicle(this.value)"><span>Kran</span></label>
  <label><input type="radio" name="vehicle" value="IDTRAILER" onclick="toggleVehicle(this.value)"><span>Anhänger</span></label>
</fieldset>

<div id="IDCAR" class="vehicle-content">
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/car-rs.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/car-rs.png" alt="Auto – Tastenbelegung (ftSwarmRS)"></a></div>
    <div><p class="headline">ftSwarmRS</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/car-rc.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/car-rc.png" alt="Auto – Tastenbelegung (ftSwarmRC)"></a></div>
    <div><p class="headline">ftSwarmRC</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/car-jst.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/car-jst.png" alt="Auto – Tastenbelegung (ftSwarmJST)"></a></div>
    <div><p class="headline">ftSwarmJST</p></div>
  </div>
</div>

<div id="IDCATAPILLAR" class="vehicle-content hidden">
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-rs.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-rs.png" alt="Raupenfahrzeug – Tastenbelegung (ftSwarmRS)"></a></div>
    <div><p class="headline">ftSwarmRS</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-rc.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-rc.png" alt="Raupenfahrzeug – Tastenbelegung (ftSwarmRC)"></a></div>
    <div><p class="headline">ftSwarmRC</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-xl.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-xl.png" alt="Raupenfahrzeug – Tastenbelegung (ftSwarmXL)"></a></div>
    <div><p class="headline">ftSwarmXL</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-jst.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-jst.png" alt="Raupenfahrzeug – Tastenbelegung (ftSwarmJST)"></a></div>
    <div><p class="headline">ftSwarmJST</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-duino.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-duino.png" alt="Raupenfahrzeug – Tastenbelegung (ftSwarmDuino)"></a></div>
    <div><p class="headline">ftSwarmDuino</p></div>
  </div>
</div>

<div id="IDCRANE" class="vehicle-content hidden">
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/crane-rs.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/crane-rs.png" alt="Kran – Tastenbelegung (ftSwarmRS)"></a></div>
    <div><p class="headline">ftSwarmRS</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/crane-rc.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/crane-rc.png" alt="Kran – Tastenbelegung (ftSwarmRC)"></a></div>
    <div><p class="headline">ftSwarmRC</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/crane-xl.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/crane-xl.png" alt="Kran – Tastenbelegung (ftSwarmXL)"></a></div>
    <div><p class="headline">ftSwarmXL</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/crane-jst.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/crane-jst.png" alt="Kran – Tastenbelegung (ftSwarmJST)"></a></div>
    <div><p class="headline">ftSwarmJST</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/crane-duino.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/crane-duino.png" alt="Kran – Tastenbelegung (ftSwarmDuino)"></a></div>
    <div><p class="headline">ftSwarmDuino</p></div>
  </div>
</div>

<div id="IDTRAILER" class="vehicle-content hidden">
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-rs.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-rs.png" alt="Anhänger – Tastenbelegung (ftSwarmRS)"></a></div>
    <div><p class="headline">ftSwarmRS</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-rc.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-rc.png" alt="Anhänger – Tastenbelegung (ftSwarmRC)"></a></div>
    <div><p class="headline">ftSwarmRC</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-xl.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-xl.png" alt="Anhänger – Tastenbelegung (ftSwarmXL)"></a></div>
    <div><p class="headline">ftSwarmXL</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-jst.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-jst.png" alt="Anhänger – Tastenbelegung (ftSwarmJST)"></a></div>
    <div><p class="headline">ftSwarmJST</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-duino.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-duino.png" alt="Anhänger – Tastenbelegung (ftSwarmDuino)"></a></div>
    <div><p class="headline">ftSwarmDuino</p></div>
  </div>
</div>

<script>
function toggleVehicle(selectedId) {
  const panels = document.querySelectorAll('.vehicle-content');
            
  panels.forEach(panel => {
    if (panel.id === selectedId) {
      panel.classList.remove('hidden');
    } else {
      panel.classList.add('hidden');
    }
  });
}
</script>



