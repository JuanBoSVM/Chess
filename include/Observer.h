#pragma once

#include <functional>
#include <vector>

class Observer
{
public:

	Observer() = default;
	~Observer() = default;

public:

	void AddCallback(std::function<void()> callback);
	void RemoveCallback(std::function<void()> callback);

	void Invoke();

private:

	std::vector<std::function<void()>> m_callbacks;
};