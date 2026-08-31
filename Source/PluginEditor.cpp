/*
  ==============================================================================

    This file contains the basic framework code for a JUCE plugin editor.

  ==============================================================================
*/

#include "PluginProcessor.h"
#include "PluginEditor.h"

//==============================================================================
BabyEQAudioProcessorEditor::BabyEQAudioProcessorEditor (BabyEQAudioProcessor& p)
    : AudioProcessorEditor (&p), audioProcessor (p)
{
    // Make sure that before the constructor has finished, you've set the
    // editor's size to whatever you need it to be.
    setSize (600, 400);
    addAndMakeVisible(lowPassDial);
	lowPassDial.setSliderStyle(juce::Slider::Rotary); 
	lowPassDial.setRange(0.0f, 1.0f);
	lowPassDial.setTextBoxStyle(juce::Slider::TextBoxBelow, true, 50, 20);
	lowPassDial.onValueChange = [this] { audioProcessor.lowPassValue = lowPassDial.getValue(); };
}

BabyEQAudioProcessorEditor::~BabyEQAudioProcessorEditor()
{
}

//==============================================================================
void BabyEQAudioProcessorEditor::paint (juce::Graphics& g)
{
}

void BabyEQAudioProcessorEditor::resized()
{
    // This is generally where you'll want to lay out the positions of any
    // subcomponents in your editor..
    const int border = 20;
    const int dialWidth = getWidth() / 2 - border;
	const int dialHeight = getHeight() - border - 100;

	lowPassDial.setBounds(border, border, dialWidth, dialHeight);
}
