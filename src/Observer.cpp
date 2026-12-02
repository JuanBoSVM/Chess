#include "Observer.h"


void Observer::AddCallback(std::function<void()> callback)
{
	m_callbacks.push_back(callback);
}

void Observer::RemoveCallback(std::function<void()> callback)
{
	m_callbacks.erase(std::remove(m_callbacks.begin(), m_callbacks.end(), callback), m_callbacks.end());
}


void Observer::Invoke()
{
	for (const auto& callback : m_callbacks)
	{
		callback();
	}
}

