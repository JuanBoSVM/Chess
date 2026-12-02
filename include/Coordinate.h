#pragma once

#include <string>

class Coordinate
{
public:

	inline explicit Coordinate(unsigned int x, unsigned int y) : x(x), y(y) {}
	explicit operator std::string() const;

public:

	std::string GetString() const;
	unsigned int GetRow() const;
	unsigned int GetColumn() const;

	void Set(unsigned int column, unsigned int row);
	void SetRow(unsigned int row);
	void SetColumn(unsigned int column);

private:

	char ToChar(int value) const;

	inline bool IsValidValue(unsigned int value) const { return value < MAX_VALUE; }

private:

	static constexpr unsigned int MAX_VALUE = 8U;
	static constexpr char COLUMN_OFFSET = 'a';
	static constexpr char ROW_OFFSET = '1';

	unsigned int m_Column;
	unsigned int m_Row;
};

