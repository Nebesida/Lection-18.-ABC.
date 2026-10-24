#pragma once
#include "Human.h"

class ITopic {
public:
	//деструктор
	virtual ~ITopic();
	//конструкторы
	ITopic();
	ITopic(std::string courseName, std::string topicName, Human lectorName, int lectsCount, int tasksCount, int topicSize);
	ITopic(const ITopic& other);

	//геттеры и сеттеры
	void setCourseName(std::string courseName);
	std::string getCourseName();
	void setTopicName(std::string topicName);
	std::string getTopicName();
	void setLectorName(Human lectorName);
	Human getLectorName();
	void setLectsCount(int lectsCount);
	int getLectsCount() const;
	void setTasksCount(int tasksCount);
	int getTasksCount() const;
	void setTopicSize(int topicSize);
	int getTopicSize() const;

	//перегрузка операторов
	ITopic& operator++();
	ITopic& operator--();
	bool operator<(ITopic& other);
	bool operator>(ITopic& other);
	bool operator==(ITopic& other);

	//методы
	virtual void displayCourse() = 0; //чистая виртуальная функция
	
private:
	std::string _courseName;
	std::string _topicName;
	Human _lectorName;
	int _lectsCount;
	int _tasksCount;
	int _topicSize;
};