#LTE Power Socket

## Hardware
Arduino MKR NB 1500 > [documentation](https://store.arduino.cc/arduino-mkr-nb-1500-1413) <br>
![mkrnb1500img](https://store-cdn.arduino.cc/uni/catalog/product/cache/1/image/520x330/604a3538c15e081937dbfbd20aa60aad/a/b/abx00019_featured_1_1.jpg)

![mkrnb1500](https://content.arduino.cc/assets/Pinout-MKRnb1500_latest.png)

 
## Software
- [JET BRAINS CLion](https://www.jetbrains.com/fr-fr/clion/) <br>
- [PlatformIO](https://docs.platformio.org) <br>
- [MKRNB library](https://www.arduino.cc/en/Reference/MKRNB) <br>

## Initialisation du projet pour CLion et PlatformIO
- Cloner le repository ```git clone ssh://bllc_greg@creasystem.ch/home/clients/a522146c5c8e353f4cf45fda08f88557/git/powersocket.git```
- Update CLion configuration: CLion Tools > PlatformIO > Re-Init
- CLion File > Settings.. (Ctrl+Alt+s) > Build,Execution,Deployment > CMake: renomer _Name:Debug_ en _Name:mkrnb1500_ et _Build type:mkrnb1500_
- Créer les configurations _PlatformIO Upload_ et _PlatformIO Debug_ selon [documentation](https://docs.platformio.org/en/latest/integration/ide/clion.html#build-upload)

![configuration](https://docs.platformio.org/en/latest/_images/ide-platformio-clion-add-configuration.png)

## Documentation 
- [MKRNB1500 schema](documentation/MKRNB1500_V3.0_sch.pdf) <br>
- [Simpal-T40 Manual](documentation/SimPal-T40 Manual 201507.pdf) <br>
