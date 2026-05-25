#pragma once
#include "PluginProcessor.h"
#include "CustomLookAndFeel.h"
class VelvetAudioProcessorEditor : public juce::AudioProcessorEditor {
public:
    VelvetAudioProcessorEditor(VelvetAudioProcessor&);
    ~VelvetAudioProcessorEditor() override;
    void paint(juce::Graphics&) override;
    void resized() override;
private:
    VelvetAudioProcessor& processorRef;
    VelvetLookAndFeel lnf;
    juce::Slider knob_COMPRESSOR_THRESHOLD_XKG8;
    juce::Label lbl_COMPRESSOR_THRESHOLD_XKG8;
    juce::AudioProcessorValueTreeState::SliderAttachment att_COMPRESSOR_THRESHOLD_XKG8;
    juce::Slider knob_COMPRESSOR_RATIO_XKG8;
    juce::Label lbl_COMPRESSOR_RATIO_XKG8;
    juce::AudioProcessorValueTreeState::SliderAttachment att_COMPRESSOR_RATIO_XKG8;
    juce::Slider knob_COMPRESSOR_ATTACK_XKG8;
    juce::Label lbl_COMPRESSOR_ATTACK_XKG8;
    juce::AudioProcessorValueTreeState::SliderAttachment att_COMPRESSOR_ATTACK_XKG8;
    juce::Slider knob_COMPRESSOR_RELEASE_XKG8;
    juce::Label lbl_COMPRESSOR_RELEASE_XKG8;
    juce::AudioProcessorValueTreeState::SliderAttachment att_COMPRESSOR_RELEASE_XKG8;
    juce::Slider knob_COMPRESSOR_MAKEUP_XKG8;
    juce::Label lbl_COMPRESSOR_MAKEUP_XKG8;
    juce::AudioProcessorValueTreeState::SliderAttachment att_COMPRESSOR_MAKEUP_XKG8;
    juce::Slider knob_DELAY_DELAY_MS_98U0;
    juce::Label lbl_DELAY_DELAY_MS_98U0;
    juce::AudioProcessorValueTreeState::SliderAttachment att_DELAY_DELAY_MS_98U0;
    juce::Slider knob_DELAY_FEEDBACK_98U0;
    juce::Label lbl_DELAY_FEEDBACK_98U0;
    juce::AudioProcessorValueTreeState::SliderAttachment att_DELAY_FEEDBACK_98U0;
    juce::Slider knob_DELAY_MIX_98U0;
    juce::Label lbl_DELAY_MIX_98U0;
    juce::AudioProcessorValueTreeState::SliderAttachment att_DELAY_MIX_98U0;
    juce::Slider knob_GAIN_GAIN_DB_FPGL;
    juce::Label lbl_GAIN_GAIN_DB_FPGL;
    juce::AudioProcessorValueTreeState::SliderAttachment att_GAIN_GAIN_DB_FPGL;
    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(VelvetAudioProcessorEditor)
};
