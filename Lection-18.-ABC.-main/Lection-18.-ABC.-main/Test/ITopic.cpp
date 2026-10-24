#include "ITopic.h"
#include <iostream>

//деструктор
ITopic::~ITopic() {}

//конструктор по умолчанию
ITopic::ITopic() : _courseName("undefined"), _topicName("undefined"), _lectorName(Human()), _lectsCount(0), _tasksCount(0), _topicSize(0) {}

//параметризованный конструктор
ITopic::ITopic(std::string courseName, std::string topicName, Human lectorName, int lectsCount, int tasksCount, int topicSize) :
	_courseName(correctAlpha(courseName)), _topicName(correctAlpha(topicName)), _lectorName(lectorName),
	_lectsCount(correctCount(lectsCount)), _tasksCount(correctCount(tasksCount)), _topicSize(correctCount(topicSize)) {}

ITopic::ITopic(const ITopic& other) : ITopic(other._courseName, other._topicName, other._lectorName, other._lectsCount, other._tasksCount, other._topicSize) {}

void ITopic::setCourseName(std::string courseName)
{
	this->_courseName = courseName;
}

std::string ITopic::getCourseName()
{
	return _courseName;
}

void ITopic::setTopicName(std::string topicName) 
{
	this->_topicName = validate::correctAlpha(topicName);
}

std::string ITopic::getTopicName() 
{
	return _topicName;
}

void ITopic::setLectorName(Human lectorName) 
{
	this->_lectorName = lectorName;
}

Human ITopic::getLectorName() 
{
	return _lectorName;
}

void ITopic::setLectsCount(int lectsCount) 
{
	this->_lectsCount = validate::correctCount(lectsCount);
}

int ITopic::getLectsCount() const 
{
	return _lectsCount;
}

void ITopic::setTasksCount(int tasksCount)
{
	this->_tasksCount = validate::correctCount(tasksCount);
}

int ITopic::getTasksCount() const
{
	return _tasksCount;
}

void ITopic::setTopicSize(int topicSize) 
{
	this->_topicSize = validate::correctCount(topicSize);
}

int ITopic::getTopicSize() const
{
	return _topicSize;
}

ITopic& ITopic::operator++()
{
	_topicSize+=10;
	return *this;
}

ITopic& ITopic::operator--()
{
	if (_topicSize >= 10)
	{
		_topicSize-=10;
		return *this;
	}
	else
	{
		std::cout << "Количество страниц темы меньше 10!" << std::endl;
		return *this;
	}
}

bool ITopic::operator<(ITopic& other)
{
	return this->_topicSize < other._topicSize;
}

bool ITopic::operator>(ITopic& other)
{
	return this->_topicSize > other._topicSize;
}

bool ITopic::operator==(ITopic& other)
{
	return this->_topicSize == other._topicSize;
}

void ITopic::displayCourse()
{
	std::cout << "Название курса: " << _courseName << std::endl;
	std::cout << "Название темы: " << _topicName << std::endl;
	std::cout << "Имя лектора: " << _lectorName.getName() << std::endl;
	std::cout << "Количество лекций темы: " << _lectsCount << std::endl;
	std::cout << "Количество задач в теме: " << _tasksCount << std::endl;
	std::cout << "Размер темы в страницах: " << _topicSize << std::endl;
}