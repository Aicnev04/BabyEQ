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
    addAndMakeVisible(dial1);
	addAndMakeVisible(dial2);

	dial1.setSliderStyle(juce::Slider::Rotary); 
    dial2.setSliderStyle(juce::Slider::Rotary);

	dial1.setTextBoxStyle(juce::Slider::TextBoxBelow, true, 50, 20);
    dial2.setTextBoxStyle(juce::Slider::TextBoxBelow, true, 50, 20);

}

BabyEQAudioProcessorEditor::~BabyEQAudioProcessorEditor()
{
}

//==============================================================================
void BabyEQAudioProcessorEditor::paint (juce::Graphics& g)
{
    // (Our component is opaque, so we must completely fill the background with a solid colour)
    //g.fillAll (getLookAndFeel().findColour (juce::ResizableWindow::backgroundColourId));
    //g.setColour (juce::Colours::white);
    //g.setFont (juce::FontOptions (15.0f));
    //g.drawFittedText ("Hello World!", getLocalBounds(), juce::Justification::centred, 1);
}

void BabyEQAudioProcessorEditor::resized()
{
    // This is generally where you'll want to lay out the positions of any
    // subcomponents in your editor..
    const int border = 20;
    const int dialWidth = getWidth() / 2 - border;
	const int dialHeight = getHeight() - border - 100;

	dial1.setBounds(border, border, dialWidth, dialHeight);
	dial2.setBounds(getWidth() / 2 + border, border, dialWidth, dialHeight);
}
