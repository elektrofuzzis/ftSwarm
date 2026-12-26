---
title: "Remote Control"
slug: "en/firmware/ftSwarmControl/remote"
---

In the Remote Control menu, you can enable the remote control function of the ftSwarmControl:

![Home](/ftSwarm/assets/img/ftSwarmControl/remote/remote-en.png){:.align-center style="width: 25%;"}

With **SET**, you can change the function. First select the controller for which you want to assign a function:

![Home](/ftSwarm/assets/img/ftSwarmControl/remote/controller.png){:.align-center style="width: 25%;"}

Then choose the function of the controller:

![Home](/ftSwarm/assets/img/ftSwarmControl/remote/type-en.png){:.align-center style="width: 25%;"}

The firmware now determines which motor is actuated by which control element.

<hr>

<fieldset class="options-group">
  <legend>Choose the desired model function:</legend>
  <label><input type="radio" name="vehicle" value="IDCAR" onclick="toggleVehicle(this.value)" checked><span>Car</span></label>
  <label><input type="radio" name="vehicle" value="IDCATAPILLAR" onclick="toggleVehicle(this.value)"><span>Caterpillar vehicle</span></label>
  <label><input type="radio" name="vehicle" value="IDCRANE" onclick="toggleVehicle(this.value)"><span>Crane</span></label>
  <label><input type="radio" name="vehicle" value="IDTRAILER" onclick="toggleVehicle(this.value)"><span>Trailer</span></label>
</fieldset>

<div id="IDCAR" class="vehicle-content">
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/car-rs.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/car-rs.png" alt="Car – button assignments (ftSwarmRS)"></a></div>
    <div><p class="headline">ftSwarmRS</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/car-rc.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/car-rc.png" alt="Car – button assignments (ftSwarmRC)"></a></div>
    <div><p class="headline">ftSwarmRC</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/car-jst.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/car-jst.png" alt="Car – button assignments (ftSwarmJST)"></a></div>
    <div><p class="headline">ftSwarmJST</p></div>
  </div>
</div>

<div id="IDCATAPILLAR" class="vehicle-content hidden">
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-rs.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-rs.png" alt="Caterpillar vehicle – button assignments (ftSwarmRS)"></a></div>
    <div><p class="headline">ftSwarmRS</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-rc.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-rc.png" alt="Caterpillar vehicle – button assignments (ftSwarmRC)"></a></div>
    <div><p class="headline">ftSwarmRC</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-xl.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-xl.png" alt="Caterpillar vehicle – button assignments (ftSwarmXL)"></a></div>
    <div><p class="headline">ftSwarmXL</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-jst.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-jst.png" alt="Caterpillar vehicle – button assignments (ftSwarmJST)"></a></div>
    <div><p class="headline">ftSwarmJST</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-duino.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/catapillar-duino.png" alt="Caterpillar vehicle – button assignments (ftSwarmDuino)"></a></div>
    <div><p class="headline">ftSwarmDuino</p></div>
  </div>
</div>

<div id="IDCRANE" class="vehicle-content hidden">
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/crane-rs.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/crane-rs.png" alt="Crane – button assignments (ftSwarmRS)"></a></div>
    <div><p class="headline">ftSwarmRS</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/crane-rc.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/crane-rc.png" alt="Crane – button assignments (ftSwarmRC)"></a></div>
    <div><p class="headline">ftSwarmRC</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/crane-xl.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/crane-xl.png" alt="Crane – button assignments (ftSwarmXL)"></a></div>
    <div><p class="headline">ftSwarmXL</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/crane-jst.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/crane-jst.png" alt="Crane – button assignments (ftSwarmJST)"></a></div>
    <div><p class="headline">ftSwarmJST</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/crane-duino.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/crane-duino.png" alt="Crane – button assignments (ftSwarmDuino)"></a></div>
    <div><p class="headline">ftSwarmDuino</p></div>
  </div>
</div>

<div id="IDTRAILER" class="vehicle-content hidden">
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-rs.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-rs.png" alt="Trailer – button assignments (ftSwarmRS)"></a></div>
    <div><p class="headline">ftSwarmRS</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-rc.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-rc.png" alt="Trailer – button assignments (ftSwarmRC)"></a></div>
    <div><p class="headline">ftSwarmRC</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-xl.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-xl.png" alt="Trailer – button assignments (ftSwarmXL)"></a></div>
    <div><p class="headline">ftSwarmXL</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-jst.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-jst.png" alt="Trailer – button assignments (ftSwarmJST)"></a></div>
    <div><p class="headline">ftSwarmJST</p></div>
  </div>
  <div>
    <div><a href="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-duino.png"><img src="/ftSwarm/assets/img/ftSwarmControl/remote/trailer-duino.png" alt="Trailer – button assignments (ftSwarmDuino)"></a></div>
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



