#include "Square.h"

Square::Square(const Coordinate& coordinate, std::shared_ptr<Piece> piece /*= nullptr*/)
	: m_coordinate(coordinate)
	, m_piece(piece)
{}
