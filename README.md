<h1>PomoBerry</h1>

<p>
  PomoBerry is a small 25 minute pomodoro timer for my desk. It runs on an ATtiny412 (only 8 pins) and a CR2032 coin cell.
</p>
<p>
  I made it because I wanted a timer on my desk that isn't my phone, so I don't get distracted while studying. I also wanted to see how much I could fit on an 8-pin chip.
</p>

<h2>Features</h2>
<ul>
  <li>3 LEDs show the progress: green for 0-10 min, yellow for 10-20 min, red for 20-25 min.</li>
  <li>Just one button. It starts, pauses and resets the timer, and uses the chip's internal pull-up so no extra resistor is needed.</li>
  <li>A 12mm 3V buzzer beeps when the 25 minutes are over.</li>
  <li>Runs on a 3V CR2032 coin cell, with a slide switch to turn it on and off.</li>
  <li>3-pin header (<code>VCC</code>, <code>UPDI</code>, <code>GND</code>) for programming the chip.</li>
</ul>

<h2>Pinout (ATtiny412)</h2>
<table>
  <thead>
    <tr>
      <th>Pin</th>
      <th>Function</th>
      <th>Connected to</th>
    </tr>
  </thead>
  <tbody>
    <tr><td>Pin 1 (<code>VDD</code>)</td><td>+3V power</td><td>CR2032 + slide switch (<code>SW1</code>) + <code>100nF</code> cap (<code>C1</code>)</td></tr>
    <tr><td>Pin 2 (<code>PA6</code>)</td><td>Input (<code>INPUT_PULLUP</code>)</td><td>Button (<code>SW2</code>)</td></tr>
    <tr><td>Pin 3 (<code>PA7</code>)</td><td>Output</td><td>Buzzer (<code>BZ1</code>) through <code>100&Omega;</code> (<code>R1</code>)</td></tr>
    <tr><td>Pin 4 (<code>PA1</code>)</td><td>Output</td><td>Green LED (<code>D1</code>) through <code>300&Omega;</code> (<code>R2</code>)</td></tr>
    <tr><td>Pin 5 (<code>PA2</code>)</td><td>Output</td><td>Yellow LED (<code>D2</code>) through <code>300&Omega;</code> (<code>R3</code>)</td></tr>
    <tr><td>Pin 6 (<code>PA0</code>)</td><td>UPDI</td><td>Programming header (<code>J1</code>)</td></tr>
    <tr><td>Pin 7 (<code>PA3</code>)</td><td>Output</td><td>Red LED (<code>D3</code>) through <code>300&Omega;</code> (<code>R4</code>)</td></tr>
    <tr><td>Pin 8 (<code>GND</code>)</td><td>Ground</td><td>Common ground</td></tr>
  </tbody>
</table>

<h2>BOM</h2>
<p>All parts are sourced from DigiKey and verified in stock. Total parts cost is around <strong>$6.93 USD</strong> (approximate single-unit prices).</p>
<table>
  <thead>
    <tr>
      <th>Ref</th>
      <th>Qty</th>
      <th>Part</th>
      <th>Manufacturer</th>
      <th>MPN</th>
      <th>DigiKey Link</th>
      <th>Unit Price</th>
      <th>Total</th>
    </tr>
  </thead>
  <tbody>
    <tr><td><code>U1</code></td><td>1</td><td>ATtiny412-SS (SOIC-8)</td><td>Microchip</td><td><code>ATTINY412-SSNR</code></td><td><a href="https://www.digikey.com/en/products/result?keywords=ATTINY412-SSNRCT-ND">ATTINY412-SSNRCT-ND</a></td><td>$0.58</td><td>$0.58</td></tr>
    <tr><td><code>BT1</code></td><td>1</td><td>CR2032 holder (SMD)</td><td>Keystone Electronics</td><td><code>3002</code></td><td><a href="https://www.digikey.com/en/products/result?keywords=36-3002-ND">36-3002-ND</a></td><td>$0.57</td><td>$0.57</td></tr>
    <tr><td><code>BATT</code></td><td>1</td><td>3V CR2032 Lithium Coin Cell</td><td>Energizer</td><td><code>CR2032VP</code></td><td><a href="https://www.digikey.com/en/products/result?keywords=N189-ND">N189-ND</a></td><td>$0.44</td><td>$0.44</td></tr>
    <tr><td><code>BZ1</code></td><td>1</td><td>3V 12mm buzzer (7.6mm pitch)</td><td>PUI Audio</td><td><code>AI-1223-TWT-3V-2-R</code></td><td><a href="https://www.digikey.com/en/products/result?keywords=668-1456-ND">668-1456-ND</a></td><td>$1.77</td><td>$1.77</td></tr>
    <tr><td><code>SW1</code></td><td>1</td><td>SPDT slide switch (THT)</td><td>C&amp;K</td><td><code>OS102011MS2QN1</code></td><td><a href="https://www.digikey.com/en/products/result?keywords=CKN9565-ND">CKN9565-ND</a></td><td>$0.85</td><td>$0.85</td></tr>
    <tr><td><code>SW2</code></td><td>1</td><td>6x6mm tactile button</td><td>Omron Electronics</td><td><code>B3F-1000</code></td><td><a href="https://www.digikey.com/en/products/result?keywords=SW400-ND">SW400-ND</a></td><td>$0.35</td><td>$0.35</td></tr>
    <tr><td><code>J1</code></td><td>1</td><td>1x3 pin header, 2.54mm</td><td>Wurth Elektronik</td><td><code>61300311121</code></td><td><a href="https://www.digikey.com/en/products/result?keywords=732-5316-ND">732-5316-ND</a></td><td>$0.15</td><td>$0.15</td></tr>
    <tr><td><code>C1</code></td><td>1</td><td>100nF 50V cap (0805)</td><td>Yageo</td><td><code>CC0805KRX7R9BB104</code></td><td><a href="https://www.digikey.com/en/products/result?keywords=311-1140-1-ND">311-1140-1-ND</a></td><td>$0.10</td><td>$0.10</td></tr>
    <tr><td><code>R1</code></td><td>1</td><td>100&Omega; resistor (0805)</td><td>Yageo</td><td><code>RC0805FR-07100RL</code></td><td><a href="https://www.digikey.com/en/products/result?keywords=311-100CRCT-ND">311-100CRCT-ND</a></td><td>$0.08</td><td>$0.08</td></tr>
    <tr><td><code>R2-R4</code></td><td>3</td><td>300&Omega; resistor (0805)</td><td>Yageo</td><td><code>RC0805FR-07300RL</code></td><td><a href="https://www.digikey.com/en/products/result?keywords=311-300CRCT-ND">311-300CRCT-ND</a></td><td>$0.08</td><td>$0.24</td></tr>
    <tr><td><code>D1</code></td><td>1</td><td>Green LED (0805)</td><td>Wurth Elektronik</td><td><code>150080GS75000</code></td><td><a href="https://www.digikey.com/en/products/result?keywords=732-4983-1-ND">732-4983-1-ND</a></td><td>$0.60</td><td>$0.60</td></tr>
    <tr><td><code>D2</code></td><td>1</td><td>Yellow LED (0805)</td><td>Wurth Elektronik</td><td><code>150080YS75000</code></td><td><a href="https://www.digikey.com/en/products/result?keywords=732-4987-1-ND">732-4987-1-ND</a></td><td>$0.60</td><td>$0.60</td></tr>
    <tr><td><code>D3</code></td><td>1</td><td>Red LED (0805)</td><td>Wurth Elektronik</td><td><code>150080RS75000</code></td><td><a href="https://www.digikey.com/en/products/result?keywords=732-4984-1-ND">732-4984-1-ND</a></td><td>$0.60</td><td>$0.60</td></tr>
  </tbody>
</table>

<h2>Schematic and PCB</h2>

<h3>Schematic</h3>
<img width="887" alt="Schematic" src="https://github.com/user-attachments/assets/6a3cea97-44f9-4c0f-be82-5f859ad327ab" />

<h3>Routed PCB</h3>
<img width="672" alt="Routed PCB" src="https://github.com/user-attachments/assets/3d8358bc-e506-4c59-a116-8b07e8e59294" />

<h3>3D view (front and back)</h3>
<img width="500" alt="3D Front" src="https://github.com/user-attachments/assets/0e06ed42-03f1-4268-b7f0-74ff14ec37f2" />
<img width="500" alt="3D Back" src="https://github.com/user-attachments/assets/3db7d4c3-de38-4eb4-a664-e06cfa62f257" />

<h2>Files in this repo</h2>
<ul>
  <li><code>PCB/</code> - KiCad project, schematic, PCB layout and BOM (<code>attiny412-plant-pal.csv</code>)</li>
  <li><code>gerbers/</code> - Gerber and drill files for manufacturing</li>
  <li><code>firmware/</code> - Arduino code for the ATtiny412</li>
  <li><code>JOURNAL.md</code> - my design log, including the problems I ran into</li>
</ul>

<p>Thanks,<br>Abhiraj</p>
