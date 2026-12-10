#include "Particle.hh"
/******************************************************************************
filename    Particle.cc
author      Markel Susial de la fuente
DP email    markel.susial@digipen.edu
course      cs225
assignment  4.1
due date    04/12/2026

Brief Description: New and delete of the particles
******************************************************************************/
const int Particle::CHUNK_SIZE = sizeof(Particle);
char Particle::buffer[POOL_SIZE * Particle::CHUNK_SIZE];
bool Particle::occupied[POOL_SIZE] = {};
/**
 * new
 * @param context: initialize the particle on the 
 * array and set it as occupied
 * bytes: size for the allocation
 * @return a void pointer to the particle
 */
void* Particle::operator new(std::size_t bytes)
{

	for (int i = 0; i < POOL_SIZE; i++)
	{
		if (!occupied[i])
		{
			void* address = buffer + i * CHUNK_SIZE;
			occupied[i] = true;
			return address;
		}
	}
	std::cout << "Error, memory pool exhausted!";

	std::abort();
}
/**
 * delete
 * @param context: delete each specific
 * particle
 * ptr:  the address of the 
 * particle as a void pointer
 * @return nothing
 */
void Particle::operator delete(void* ptr)
{
	char* address = static_cast<char*>(ptr);

	int index = (address - buffer) / CHUNK_SIZE;
	std::cout << "Memory slot " << index << " is free" << std::endl;

	occupied[index] = false;
}
/**
 * Update
 * @param context: decrease the life 
 * and move the particle
 * @return nothing
 */
void Particle::Update()
{
	life -= AEGetFrameTime();
	position += velocity * AEGetFrameTime();
}
/**
 * Draw
 * @param context: draw the object
 * @return nothing
 */
void Particle::Draw()
{

	AEGfxCircle(position.x, position.y, size, color);
		
	
}
