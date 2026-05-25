#include "PluginEditor.h"
VelvetAudioProcessorEditor::VelvetAudioProcessorEditor(VelvetAudioProcessor& p)
    : AudioProcessorEditor(&p), processorRef(p),
      att_COMPRESSOR_THRESHOLD_XKG8(processorRef.apvts,"COMPRESSOR_THRESHOLD_XKG8",knob_COMPRESSOR_THRESHOLD_XKG8),
      att_COMPRESSOR_RATIO_XKG8(processorRef.apvts,"COMPRESSOR_RATIO_XKG8",knob_COMPRESSOR_RATIO_XKG8),
      att_COMPRESSOR_ATTACK_XKG8(processorRef.apvts,"COMPRESSOR_ATTACK_XKG8",knob_COMPRESSOR_ATTACK_XKG8),
      att_COMPRESSOR_RELEASE_XKG8(processorRef.apvts,"COMPRESSOR_RELEASE_XKG8",knob_COMPRESSOR_RELEASE_XKG8),
      att_COMPRESSOR_MAKEUP_XKG8(processorRef.apvts,"COMPRESSOR_MAKEUP_XKG8",knob_COMPRESSOR_MAKEUP_XKG8),
      att_DELAY_DELAY_MS_98U0(processorRef.apvts,"DELAY_DELAY_MS_98U0",knob_DELAY_DELAY_MS_98U0),
      att_DELAY_FEEDBACK_98U0(processorRef.apvts,"DELAY_FEEDBACK_98U0",knob_DELAY_FEEDBACK_98U0),
      att_DELAY_MIX_98U0(processorRef.apvts,"DELAY_MIX_98U0",knob_DELAY_MIX_98U0),
      att_GAIN_GAIN_DB_FPGL(processorRef.apvts,"GAIN_GAIN_DB_FPGL",knob_GAIN_GAIN_DB_FPGL)
{
    setLookAndFeel(&lnf); setSize(480,370);
    knob_COMPRESSOR_THRESHOLD_XKG8.setSliderStyle(juce::Slider::Rotary); knob_COMPRESSOR_THRESHOLD_XKG8.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_COMPRESSOR_THRESHOLD_XKG8.setLookAndFeel(&lnf); addAndMakeVisible(knob_COMPRESSOR_THRESHOLD_XKG8); lbl_COMPRESSOR_THRESHOLD_XKG8.setText("Compressor Threshold",juce::dontSendNotification); lbl_COMPRESSOR_THRESHOLD_XKG8.setJustificationType(juce::Justification::centred); lbl_COMPRESSOR_THRESHOLD_XKG8.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_COMPRESSOR_THRESHOLD_XKG8);
    knob_COMPRESSOR_RATIO_XKG8.setSliderStyle(juce::Slider::Rotary); knob_COMPRESSOR_RATIO_XKG8.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_COMPRESSOR_RATIO_XKG8.setLookAndFeel(&lnf); addAndMakeVisible(knob_COMPRESSOR_RATIO_XKG8); lbl_COMPRESSOR_RATIO_XKG8.setText("Compressor Ratio",juce::dontSendNotification); lbl_COMPRESSOR_RATIO_XKG8.setJustificationType(juce::Justification::centred); lbl_COMPRESSOR_RATIO_XKG8.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_COMPRESSOR_RATIO_XKG8);
    knob_COMPRESSOR_ATTACK_XKG8.setSliderStyle(juce::Slider::Rotary); knob_COMPRESSOR_ATTACK_XKG8.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_COMPRESSOR_ATTACK_XKG8.setLookAndFeel(&lnf); addAndMakeVisible(knob_COMPRESSOR_ATTACK_XKG8); lbl_COMPRESSOR_ATTACK_XKG8.setText("Compressor Attack",juce::dontSendNotification); lbl_COMPRESSOR_ATTACK_XKG8.setJustificationType(juce::Justification::centred); lbl_COMPRESSOR_ATTACK_XKG8.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_COMPRESSOR_ATTACK_XKG8);
    knob_COMPRESSOR_RELEASE_XKG8.setSliderStyle(juce::Slider::Rotary); knob_COMPRESSOR_RELEASE_XKG8.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_COMPRESSOR_RELEASE_XKG8.setLookAndFeel(&lnf); addAndMakeVisible(knob_COMPRESSOR_RELEASE_XKG8); lbl_COMPRESSOR_RELEASE_XKG8.setText("Compressor Release",juce::dontSendNotification); lbl_COMPRESSOR_RELEASE_XKG8.setJustificationType(juce::Justification::centred); lbl_COMPRESSOR_RELEASE_XKG8.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_COMPRESSOR_RELEASE_XKG8);
    knob_COMPRESSOR_MAKEUP_XKG8.setSliderStyle(juce::Slider::Rotary); knob_COMPRESSOR_MAKEUP_XKG8.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_COMPRESSOR_MAKEUP_XKG8.setLookAndFeel(&lnf); addAndMakeVisible(knob_COMPRESSOR_MAKEUP_XKG8); lbl_COMPRESSOR_MAKEUP_XKG8.setText("Compressor Makeup",juce::dontSendNotification); lbl_COMPRESSOR_MAKEUP_XKG8.setJustificationType(juce::Justification::centred); lbl_COMPRESSOR_MAKEUP_XKG8.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_COMPRESSOR_MAKEUP_XKG8);
    knob_DELAY_DELAY_MS_98U0.setSliderStyle(juce::Slider::Rotary); knob_DELAY_DELAY_MS_98U0.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_DELAY_DELAY_MS_98U0.setLookAndFeel(&lnf); addAndMakeVisible(knob_DELAY_DELAY_MS_98U0); lbl_DELAY_DELAY_MS_98U0.setText("Delay Time",juce::dontSendNotification); lbl_DELAY_DELAY_MS_98U0.setJustificationType(juce::Justification::centred); lbl_DELAY_DELAY_MS_98U0.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_DELAY_DELAY_MS_98U0);
    knob_DELAY_FEEDBACK_98U0.setSliderStyle(juce::Slider::Rotary); knob_DELAY_FEEDBACK_98U0.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_DELAY_FEEDBACK_98U0.setLookAndFeel(&lnf); addAndMakeVisible(knob_DELAY_FEEDBACK_98U0); lbl_DELAY_FEEDBACK_98U0.setText("Delay Feedback",juce::dontSendNotification); lbl_DELAY_FEEDBACK_98U0.setJustificationType(juce::Justification::centred); lbl_DELAY_FEEDBACK_98U0.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_DELAY_FEEDBACK_98U0);
    knob_DELAY_MIX_98U0.setSliderStyle(juce::Slider::Rotary); knob_DELAY_MIX_98U0.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_DELAY_MIX_98U0.setLookAndFeel(&lnf); addAndMakeVisible(knob_DELAY_MIX_98U0); lbl_DELAY_MIX_98U0.setText("Delay Mix",juce::dontSendNotification); lbl_DELAY_MIX_98U0.setJustificationType(juce::Justification::centred); lbl_DELAY_MIX_98U0.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_DELAY_MIX_98U0);
    knob_GAIN_GAIN_DB_FPGL.setSliderStyle(juce::Slider::Rotary); knob_GAIN_GAIN_DB_FPGL.setTextBoxStyle(juce::Slider::TextBoxBelow,false,70,16); knob_GAIN_GAIN_DB_FPGL.setLookAndFeel(&lnf); addAndMakeVisible(knob_GAIN_GAIN_DB_FPGL); lbl_GAIN_GAIN_DB_FPGL.setText("Gain Gain",juce::dontSendNotification); lbl_GAIN_GAIN_DB_FPGL.setJustificationType(juce::Justification::centred); lbl_GAIN_GAIN_DB_FPGL.setFont(juce::Font(9.5f,juce::Font::bold)); addAndMakeVisible(lbl_GAIN_GAIN_DB_FPGL);
}
VelvetAudioProcessorEditor::~VelvetAudioProcessorEditor() { setLookAndFeel(nullptr); }
void VelvetAudioProcessorEditor::paint(juce::Graphics& g) {
    g.fillAll(juce::Colour(0xff0d1117));
    g.setColour(juce::Colour(0xff4d8bff).withAlpha(0.1f)); g.fillRect(0,0,getWidth(),50);
    g.setColour(juce::Colour(0xffe8eaf0).withAlpha(0.45f)); g.setFont(juce::Font("Inter",10.f,juce::Font::bold));
    g.drawText("ARCHERGATE",16,6,getWidth()-32,14,juce::Justification::left);
    g.setColour(juce::Colour(0xff4d8bff)); g.setFont(juce::Font("Inter",15.f,juce::Font::bold));
    g.drawText("VELVET",16,20,getWidth()-32,18,juce::Justification::centred);
}
void VelvetAudioProcessorEditor::resized() {
    knob_COMPRESSOR_THRESHOLD_XKG8.setBounds(20+0*110,60+0*90,85,70); lbl_COMPRESSOR_THRESHOLD_XKG8.setBounds(20+0*110,127+0*90,85,13);
    knob_COMPRESSOR_RATIO_XKG8.setBounds(20+1*110,60+0*90,85,70); lbl_COMPRESSOR_RATIO_XKG8.setBounds(20+1*110,127+0*90,85,13);
    knob_COMPRESSOR_ATTACK_XKG8.setBounds(20+2*110,60+0*90,85,70); lbl_COMPRESSOR_ATTACK_XKG8.setBounds(20+2*110,127+0*90,85,13);
    knob_COMPRESSOR_RELEASE_XKG8.setBounds(20+3*110,60+0*90,85,70); lbl_COMPRESSOR_RELEASE_XKG8.setBounds(20+3*110,127+0*90,85,13);
    knob_COMPRESSOR_MAKEUP_XKG8.setBounds(20+0*110,60+1*90,85,70); lbl_COMPRESSOR_MAKEUP_XKG8.setBounds(20+0*110,127+1*90,85,13);
    knob_DELAY_DELAY_MS_98U0.setBounds(20+1*110,60+1*90,85,70); lbl_DELAY_DELAY_MS_98U0.setBounds(20+1*110,127+1*90,85,13);
    knob_DELAY_FEEDBACK_98U0.setBounds(20+2*110,60+1*90,85,70); lbl_DELAY_FEEDBACK_98U0.setBounds(20+2*110,127+1*90,85,13);
    knob_DELAY_MIX_98U0.setBounds(20+3*110,60+1*90,85,70); lbl_DELAY_MIX_98U0.setBounds(20+3*110,127+1*90,85,13);
    knob_GAIN_GAIN_DB_FPGL.setBounds(20+0*110,60+2*90,85,70); lbl_GAIN_GAIN_DB_FPGL.setBounds(20+0*110,127+2*90,85,13);
}
