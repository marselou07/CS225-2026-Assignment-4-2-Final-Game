#pragma once
#include "entity.hh"
#include <vector>
#include <AEEngine.h>
#include "event.hh"
#include <functional>

class CollEvent : public Event
{
	public:
		~CollEvent();
};

typedef std::function<void(CollEvent* event)> OnCollEvent;
class CollisionManager
{
	std::vector<OnCollEvent> handlers;
	public:
		void AddHandler(OnCollEvent e);
		void trigger(CollEvent* e);
};