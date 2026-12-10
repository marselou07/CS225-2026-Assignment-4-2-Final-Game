#pragma once
#include "entity.hh"
#include <vector>
#include <AEEngine.h>
#include "../Components/Particle.hh"
#include <ctime>
#include <random>
class ParticleSystem : public Entity
{
	std::vector<Particle*> handlers;
public:
	ParticleSystem();
	void Update() override;
	void Draw() override;
	void Clear();

};