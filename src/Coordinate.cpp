#include "Coordinate.h"

Coordinate::operator std::string() const
{
	return std::string(ToChar(m_Column), static_cast<char>(m_Row) + ROW_OFFSET);
}

std::string Coordinate::GetString() const
{
	return static_cast<std::string>(*this);
}

unsigned int Coordinate::GetRow() const
{
	return m_Row;
}

unsigned int Coordinate::GetColumn() const
{
	return m_Column;
}

void Coordinate::Set(unsigned int column, unsigned int row)
{
	SetRow(row);
	SetColumn(column);
}

void Coordinate::SetRow(unsigned int row)
{
	m_Row = IsValidValue(row) ? row : m_Row;
}

void Coordinate::SetColumn(unsigned int column)
{
	m_Column = IsValidValue(column) ? column : m_Column;
}

char Coordinate::ToChar(int value) const
{
	return static_cast<char>(value + COLUMN_OFFSET);
}
