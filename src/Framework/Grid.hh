#pragma once
#include "entity.hh"
#include <vector>
#include <AEEngine.h>
enum Type {blanck,bomb};
class Space : public Entity
{
	
	AEVec2 size;
	AEVec2 pos;
	int color;
	Type spaceType = Type::blanck;
	bool seen = false;
public:
	Space(AEVec2 pos, AEVec2 size, int c);
	void Draw() override;
	void Update() override;
};

class SpaceMap
{
	int row =8;
	int col =8;
	AEVec2 separation;
	AEVec2 pos;
	std::vector<Space*> spaces;
	public:
		SpaceMap(AEVec2 p, AEVec2 size,int row,int col,int c);
		void BombSet();
		void draw();
		void update();
};