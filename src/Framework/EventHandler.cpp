#include "EventHandler.hh"

CollEvent::~CollEvent()
{

}

void CollisionManager::AddHandler(OnCollEvent e)
{
	handlers.push_back(e);
}

void CollisionManager::trigger(CollEvent* e)
{
	std::for_each(handlers.begin(), handlers.end(), [&e](OnCollEvent& handler)
		{
			handler(e);

		});
}
