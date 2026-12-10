#include "ParticleSystem.hh"
/******************************************************************************
filename    ParticleSystem.cc
author      Markel Susial de la fuente
DP email    markel.susial@digipen.edu
course      cs225
assignment  4.1
due date    04/12/2026

Brief Description: The system to handle the particle new and delete
******************************************************************************/
/**
 * getRandRad
 * @param context: het a random angle for velocity
 * @return the angle in radians
 */
float getRandRad() 
{
	float angle= (float)rand()/(float)RAND_MAX * 360.f;
	return angle *(PI / 180.f);
}
/**
 * ParticleSystem
 * @param context: initialize the rand for the angle
 * @return nothing
 */
ParticleSystem::ParticleSystem()
{
	srand(time(NULL));
}

/**
 * Update
 * @param context: each frame will handle the new
 * and delete of particles
 * @return nothing
 */
void ParticleSystem::Update()
{
	/*Each frame create 10 new particle on 
	the mouse update all the particles*/
	for (int i = 0; i < 10; i++)
	{
		if (handlers.size() < POOL_SIZE)
		{
			float angle = getRandRad();
			AEVec2 vel(cos(angle) * 100.f, sin(angle) * 100.f);
			handlers.push_back(new Particle(AEGetMouseData().position, vel, 1, AE_COLORS_AMBER, angle,3.f));
		}
	}
	for (auto itr : handlers)
	{
		itr->Update();
	}
	/*For each particle that has less that life 0 delete it*/
	for (auto it = handlers.begin(); it != handlers.end();)
	{
		if ((*it)->life <= 0)
		{
			delete *it;
			it = handlers.erase(it);
		}
		else
		{
			it++;
		}
		
	}

}
/**
 * Draw
 * @param context: draw all active particles
 * in the vector
 * @return nothing
 */
void ParticleSystem::Draw()
{
	for (auto itr : handlers)
	{
		itr->Draw();
	}
}
/**
 * Clear
 * @param context: destroy all particles
 * when restart
 * @return nothing
 */
void ParticleSystem::Clear()
{
	/*Delete all particles and clear the vector*/
	std::for_each(handlers.begin(), handlers.end(), [](Particle* p)
		{
			delete p;

		});
	handlers.clear();
}