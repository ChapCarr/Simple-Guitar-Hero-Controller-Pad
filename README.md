# Simple-Guitar-Hero-Controller-Pad
A simple macro pad to play Clone Hero 

### Materials Used
- Pro Micro Atmega32u4
- 5 push buttons
- Jumper wires
- Breadboard

### The Design
![controller](https://github.com/user-attachments/assets/60682abd-185f-490b-bc1d-e6ac12fab0af)
very primitive.

### Firmware
I opted to use QMK as it already supports QMK and could get me a MVP without much hassle if you wish to clone the repo for your own build you need to configure the ports to the correct ones you chose for your build then run two simple commands. You just would need to update to the correct directory in your qmk keyboards directory 

```bash
qmk compile -kb handwired/macro3 -km default
qmk flash   -kb handwired/macro3 -km default
```

### Future Additions 
I have plans to learn to 3d print enclosures and would like to add a arcade style button to make it into a more permant build 
