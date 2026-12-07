#ifndef WCSimDetectorMessenger_h
#define WCSimDetectorMessenger_h 1

class WCSimDetectorConstruction;
class G4UIdirectory;
class G4UIcmdWithAString;

#include "G4UImessenger.hh"
#include "globals.hh"
#include "G4ios.hh"
#include "G4UImessenger.hh"
#include "G4UIdirectory.hh"
#include "G4UIcmdWithADouble.hh"
#include "G4UIcmdWithADoubleAndUnit.hh"
#include "G4UIcmdWithoutParameter.hh"
#include "G4UIcmdWithABool.hh"
#include "G4UIcmdWith3VectorAndUnit.hh"

class WCSimDetectorMessenger: public G4UImessenger
{
 public:
  WCSimDetectorMessenger(WCSimDetectorConstruction* mpga);
  ~WCSimDetectorMessenger();
  
 public:
  void         SetNewValue(G4UIcommand* command, G4String newValues);
 
 private:
  WCSimDetectorConstruction* WCSimDetector;

 private: //commands


  
  G4UIdirectory*      WCSimDir;
  G4UIcmdWithAString* PMTConfig;
  G4UIcmdWithAString* WCVisChoice;
  G4UIcmdWithAString* PMTGeomDetails;
  G4UIcmdWithAString* PMTSize;
  G4UIcmdWithAString* SavePi0;

  // AmBeTagger
  G4UIdirectory* AmBeDir; 
  G4UIcmdWithABool* IncludeAmBeTagger;
  G4UIcmdWith3VectorAndUnit* taggerPosition;
  G4UIcmdWith3VectorAndUnit* taggerRotation;
  G4UIcmdWithABool* bypassQEForPrimaryPhotons;
  G4UIcmdWithABool* taggerStackingQE;
  G4UIcmdWithABool* taggerSelfTrigger;

  G4UIcmdWithAString* PMTQEMethod;
  G4UIcmdWithAString* PMTCollEff;
  G4UIcmdWithADoubleAndUnit* waterTank_Length;
  G4UIcmdWithADoubleAndUnit* cylinderTank_Height;
  G4UIcmdWithADoubleAndUnit* cylinderTank_Diameter;
  G4UIcmdWithADouble* cylinderTank_Coverage;
  G4UIcmdWithAString* cylinderTank_PMTType;
  G4UIcmdWithAString* SaveCapture;


  G4UIcmdWithAString* tubeCmd;
  G4UIcmdWithAString* lappdCmd;
  G4UIcmdWithAString* LAPPDQEMethod;
  G4UIcmdWithAString* LAPPDCollEff;
  G4UIcmdWithAString* distortionCmd;
  G4UIcmdWithoutParameter* WCConstruct;

};

#endif


