#include "Grid.hh"

Space::Space( AEVec2 pos,AEVec2 size, int c) : size(size),pos(pos),color(c)
{
	
}

void Space::Draw()
{

	AEGfxRect(pos.x,pos.y,0,size.x,size.y,color);
}

void Space::Update()
{
}

void SpaceMap::BombSet()
{

}

SpaceMap::SpaceMap(AEVec2 p, AEVec2 size, int row, int col, int c)
{
	this->row = row;
	this->col = col;
	int index = 0;
	spaces.resize(row * col);
	separation = size;
	std::for_each(spaces.begin(), spaces.end(), [this, &size,&p,&c,&index](Space*& s)
		{
			int row = index / this->col;
			int coll = index % this->col;
			float x = -((this->col * separation.x) / 2.0f) + separation.x / 2.0f
				+ coll * separation.x;

			float y = ((this->row * separation.y) / 2.0f) - separation.y / 2.0f
				- row * separation.y;
			s = new Space(AEVec2(x, y), size, c);
			index++;
		});
}
void SpaceMap::draw()
{
	std::for_each(spaces.begin(), spaces.end(), [this](Space*& s)
		{
			s->Draw();
		});
}
void SpaceMap::update()
{
}


