#include "EventLibrary.h"

template<typename... Args>
Event<Args...>& Event<Args...>::operator += (std::function<void(Args...)> callback) {
    callbacks.push_back (std::move(callback));
    return *this;
}

template<typename... Args>
void Event<Args...>::invoke(Args... args)
{
    for (const auto& callback : callbacks)
    {
        callback(args);
    }
}