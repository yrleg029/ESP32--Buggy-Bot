# ESP32--Buggy-Bot
This is a coverage on my process of making this buggy bot, how I made it and the internal workings of it

### Background:
I decided to start off making this project after having a question about how different robot vacuum cleaners are able to map out a house and navigate without hitting obstacles.  It didn't take long for me to actually just read and figure out the answer but it was interesting to see if I would be able to mimic this method of mapping an environment by myself in a robot, inspiring me to start off with this project.

## Creation Process:

#### First Prototype:
  I decided the first step of making a robot that would be able to move around an environment by itself and detect object would be to make an actual moving robot. My first main decision was to choose which microcontroller I would center this creation around, as it would end up impactigna  lot of design choices. The 2 choices were my ESP32 DevKit V.1, or my Arduino Uno R3. Safe to say, the ESP won easily, as it simply has much less hassle with WIFI compatibility, PWM control, and actual size. This did mean however I would have to navigate aroudn the 3.3v logic limit of the ESP, knocking out some potential choices of sensors and component that rely on 5v.

  After that, I focused ont he actual movement system. It was pretty basic, a L293D motor driver, easy to control, and 2 TT hobby motors wwhich I chose as lightweight testers for this prototype. After selectign my base materials, I assembled them into a simple motor control circuit,and made a quick starter program to check that all components worked correctly.

| ESP32 DevKit V1 | L293D Motor Controller | 3-6v Motor (TT) |
| :---: | :---: | :---: |
| <img width="514" height="300" alt="Screenshot 2026-12-26 181641" src="https://github.com/user-attachments/assets/db8de7cc-87d3-4c4e-9a18-11289df3ad00" /> | <img width="300" height="300" alt="l293d" src="https://github.com/user-attachments/assets/fa074535-320b-4f32-897c-b269963759e7" /> | <img width="300" height="300" alt="tt motor" src="https://github.com/user-attachments/assets/e801708c-17a2-4f50-9f58-9614396805ef" /> |
