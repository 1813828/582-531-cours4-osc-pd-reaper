#include <Arduino.h>
#define MA_BROCHE_BOUTON 39
#define MA_BROCHE_ANGLE 32
#include <MicroOscSlip.h>
// Le nombre 128 entre les < > ci-dessous est le nombre maximal d'octets réservés pour les messages entrants.
// Les messages sortants sont écrits directement sur la sortie et ne nécessitent pas de réservation d'octets supplémentaires.
MicroOscSlip<128> myOsc(&Serial);


void setup()
{
  Serial.begin(115200);
  pinMode(MA_BROCHE_BOUTON, INPUT); 
 

}

void loop()
{
  int maLectureAnalogique = analogRead(MA_BROCHE_ANGLE);
  int maLectureBouton = digitalRead( MA_BROCHE_BOUTON );

  // Affiche la valeur dans le moniteur série de
  ///Serial.println(maLectureBouton);
  myOsc.sendInt( "/bouton",  maLectureBouton  );
  myOsc.sendInt( "/angle",  maLectureAnalogique  );



  delay(100); //pour raltentir l'envoie des donnés d'informations


}