#pragma once

#include <iostream>
#include <vector>
#include <functional>

template<typename... Args>
class Event {
public:
	Event<Args...>& operator +=(std::function<void(Args...)>);
	void invoke(Args... args);
private:
	std::vector<std::function<void(Args...)>> callbacks;

};