#pragma once
#include "../Framework/entity.hh"
#include <vector>
#include <AEEngine.h>

static const int POOL_SIZE = 1000;

class Particle : public Entity
{
public:
	AEVec2 position;
	AEVec2 velocity;
	float life;
	float maxLife;
	float angle;
	int color;
	float size = 1.f;
	Particle(AEVec2 pos, AEVec2 vel, float maxL, int c, float a,float s) :position(pos),velocity(vel),life(maxL),maxLife(maxL)
		,color(c),angle(a),size(s)
	{}
	static void* operator new(std::size_t bytes);
	static void operator delete(void* ptr);
	void Update() override;
	void Draw() override;
private:
	static const int CHUNK_SIZE;
	static char buffer[];
	static bool occupied[POOL_SIZE];
};