#ifndef AmBeTaggerWaveformBuilder_h
#define AmBeTaggerWaveformBuilder_h 1


#include "globals.hh"

#include <vector>

namespace AmBeTagger
{
// Tagger PMT waveform, built as BGOg4Sim's photon_histogram_builder.py does
// (see Build). Amplitudes in volts.
class WaveformBuilder final
{
 public:
  explicit WaveformBuilder(G4double noiseSigma = 0.001);
  // Window fixed at global [StartTime, StartTime + 3 us). triggerTime (if
  // given) gets the global time of the first 10 mV crossing, or -1 if none.
  std::vector<G4double> Build(const std::vector<G4double>& photoelectronTimes,
                              G4double* triggerTime = nullptr) const;
  // Self-trigger: the first window is the one Build uses; without a crossing,
  // the window moves on to later photoelectrons until one crosses 10 mV.
  std::vector<G4double> BuildSelfTriggered(const std::vector<G4double>& photoelectronTimes,
                                           G4double& triggerTime) const;

  G4int SampleCount() const;
  G4double SampleSpacing() const;
  G4double TriggerTime() const;
  G4double StartTime() const;

 private:
  std::vector<G4double> BuildWindow(const std::vector<G4double>& photoelectronTimes,
                                    G4double windowStart, G4int& crossIndex) const;
  std::vector<G4double> AlignToTrigger(const std::vector<G4double>& waveform,
                                       G4int crossIndex) const;

  G4double noiseSigma_ = 0.0;
};
}

#endif
