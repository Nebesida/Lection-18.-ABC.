#include "Practic.h"
#include <iostream>

Practic::Practic(std::string courseName, std::string topicName, Human lectorName, 
	int lectsCount, int tasksCount, int topicSize, 
	int standart, std::string frameworkName, std::string usingIDE) :
	CPP(courseName, topicName, lectorName, lectsCount, tasksCount, topicSize, standart),
	Java(courseName, topicName, lectorName, lectsCount, tasksCount, topicSize, frameworkName),
	_usingIDE(usingIDE) {}

Practic::Practic() : Practic("undefind", "undefind", Human(), 0, 0, 0, 0, "undefind", "undefind") {}
Practic::Practic(const Practic& other) : CPP(other), Java(other), _usingIDE(other._usingIDE) {}

void Practic::setUsingIDE(std::string usingIDE) {_usingIDE = correctAlpha(usingIDE);}

std::string Practic::getUsingIDE() const {return _usingIDE;}

void Practic::displayCourse()
{
	setlocale(LC_ALL, "");
	ITopic::displayCourse();
	std::cout << "Используемый стандарт: " << getStandart() << std::endl;
	std::cout << "Используемый фреймворк: " << getFrameworkName() << std::endl;
	std::cout << "Используемая IDE: " << _usingIDE << std::endl;
}