#pragma once

#include <memory>

#include "Coordinate.h"
#include "Piece.h"

class Square
{
public:

	explicit Square(const Coordinate& coordinate, std::shared_ptr<Piece> piece = nullptr);

private:

	Coordinate m_coordinate;
	std::shared_ptr<Piece> m_piece;
};