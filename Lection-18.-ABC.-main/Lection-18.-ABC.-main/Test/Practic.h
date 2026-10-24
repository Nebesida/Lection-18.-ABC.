#pragma once
#include "CPP.h"
#include "Java.h"

class Practic : public CPP, Java
{
public:
	Practic();
	Practic(std::string courseName, std::string topicName, Human lectorName, 
		int lectsCount, int tasksCount, int topicSize, 
		int standart, std::string frameworkName, std::string usingIDE);
	Practic(const Practic& other);

	void setUsingIDE(std::string usingIDE);
	std::string getUsingIDE() const;

	void displayCourse();

private:
	std::string _usingIDE;
};