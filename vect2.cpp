#include "vect2.hpp"

// ------------------- Constructors -------------------

vect2::vect2() : x(0), y(0) {}

vect2::vect2(int num1, int num2) : x(num1), y(num2) {}

vect2::vect2(const vect2& source) : x(source.x), y(source.y) {}

vect2& vect2::operator=(const vect2& source)
{
    if (this != &source)
    {
        x = source.x;
        y = source.y;
    }
    return *this;
}

// ------------------- Index operator -------------------

int vect2::operator[](int index) const
{
    return (index == 0) ? x : y;
}

int& vect2::operator[](int index)
{
    return (index == 0) ? x : y;
}

// ---------------- Unary operator ----------------------

vect2 vect2::operator-() const
{
    return vect2(-x, -y);
}

// ---------------- Scalar ops --------------------------

vect2 vect2::operator*(int num) const
{
    return vect2(x * num, y * num);
}

vect2& vect2::operator*=(int num)
{
    x *= num;
    y *= num;
    return *this;
}

// ---------------- Vector ops --------------------------

vect2& vect2::operator+=(const vect2& obj)
{
    x += obj.x;
    y += obj.y;
    return *this;
}

vect2& vect2::operator-=(const vect2& obj)
{
    x -= obj.x;
    y -= obj.y;
    return *this;
}

vect2& vect2::operator*=(const vect2& obj)
{
    x *= obj.x;
    y *= obj.y;
    return *this;
}

vect2 vect2::operator+(const vect2& obj) const
{
    return vect2(x + obj.x, y + obj.y);
}

vect2 vect2::operator-(const vect2& obj) const
{
    return vect2(x - obj.x, y - obj.y);
}

vect2 vect2::operator*(const vect2& obj) const
{
    return vect2(x * obj.x, y * obj.y);
}

// ---------------- Increment / decrement ---------------

vect2& vect2::operator++()
{
    ++x;
    ++y;
    return *this;
}

vect2 vect2::operator++(int)
{
    vect2 temp(*this);
    ++(*this);
    return temp;
}

vect2& vect2::operator--()
{
    --x;
    --y;
    return *this;
}

vect2 vect2::operator--(int)
{
    vect2 temp(*this);
    --(*this);
    return temp;
}

// ---------------- Comparison ---------------------------

bool vect2::operator==(const vect2& obj) const
{
    return (x == obj.x) && (y == obj.y);
}

bool vect2::operator!=(const vect2& obj) const
{
    return !(*this == obj);
}

vect2::~vect2() {}

// ---------------- Free operators -----------------------

std::ostream& operator<<(std::ostream& os, const vect2& obj)
{
    os << "{" << obj[0] << ", " << obj[1] << "}";
    return os;
}

vect2 operator*(int num, const vect2& obj)
{
    return vect2(obj[0] * num, obj[1] * num);
}



/*#include "vect2.hpp"

vect2::vect2(int x, int y) : _x(x), _y(y){}
vect2::vect2(const vect2& other) : _x(other._x), _y(other._y){}
vect2& vect2::operator=(const vect2& rhs){
    if (this != &rhs){
        _x = rhs._x;
        _y = rhs._y;
    }
    return *this;
}
vect2::~vect2(){}

int& vect2::operator[](const int i){
    return  (i == 0) ? _x : _y;
}

int vect2::operator[](int i) const{
    return  (i == 0) ? _x : _y;
}

vect2 vect2::operator+(int i){
    vect2 vec(_x + i, _y + i);
    return vec;
}
vect2 vect2::operator*(int i){
    vect2 vec(_x * i, _y * i);
    return vec;
}

vect2 vect2::operator+(const vect2& vec){
    vect2 vecr(_x + vec._x, _y + vec._y);
    return vecr;
}
vect2 vect2::operator*(const vect2& vec){
    vect2 vecr(_x * vec._x, _y * vec._y);
    return vecr;
}

vect2 vect2::operator++(int){
    vect2 vec(_x, _y);
    _x++;
    _y++;
    return vec;
}
vect2& vect2::operator++(){
    this->_x++;
    this->_y++;
    return *this;
}
vect2 vect2::operator--(int){
    vect2 vec(_x, _y);
    _x--;
    _y--;
    return vec;
}

vect2& vect2::operator--(){
    this->_x--;
    this->_y--;
    return *this;
}

vect2& vect2::operator+=(int i){
    this->_x += i;
    this->_y += i;
    return *this;
}
vect2& vect2::operator-=(int i){
    this->_x -= i;
    this->_y -= i;
    return *this;
}
vect2& vect2::operator+=(const vect2& vec){
    _x += vec._x;
    _y += vec._y;
    return *this;
}
vect2& vect2::operator-=(const vect2& vec){
    this->_x -= vec._x;
    this->_y -= vec._y;
    return *this;
}

bool vect2::operator==(const vect2& vec){
    return (_x == vec._x && _y == vec._y);
}
bool vect2::operator!=(const vect2& vec){
    return (_x != vec._x || _y != vec._y);
}

vect2 operator+(int i, const vect2& vect){
    vect2 vec(i + vect._x, i + vect._y);
    return vec;
}
vect2 operator*(int i, const vect2& vect){
    vect2 vec(i * vect._x, i * vect._y);
    return vec;
}

void vect2::print(std::ostream& os) const{
    os << "{" << _x << ", " << _y << "}" << std::endl;
}

std::ostream& operator<<(std::ostream& os, const vect2& obj){
    obj.print(os);
    return os;
}

#include "vect2.hpp"

vect2::vect2()
{
	this->x = 0;
	this->y = 0;
}

vect2::vect2(int num1, int num2)
{
	this->x = num1;
	this->y = num2;
}

vect2::vect2(const vect2& source)
{
	*this = source;
}

vect2& vect2::operator=(const vect2& source)
{
	if(this != &source)
	{
		this->x = source.x;
		this->y = source.y;
	}
	return(*this);
}

int vect2::operator[](int index) const
{
	if(index == 0)
		return(this->x);
	return(this->y);
}

int& vect2::operator[](int index)
{
	if(index == 0)
		return(this->x);
	return(this->y);
}

vect2 vect2::operator-() const
{
	vect2 temp = *this;
	temp[0] = -temp[0];
	temp[1] = -temp[1];
	return(temp);
}


vect2 vect2::operator*(int num) const
{
	vect2 temp;

	temp.x = this->x * num;
	temp.y = this->y * num;
	return(temp);
}

vect2& vect2::operator*=(int num)
{
	this->x *= num;
	this->y *= num;
	return(*this);
}

vect2& vect2::operator+=(const vect2& obj)
{
	this->x += obj.x;
	this->y += obj.y;
	return(*this);
}

vect2& vect2::operator-=(const vect2& obj)
{
	this->x -= obj.x;
	this->y -= obj.y;
	return(*this);
}

vect2& vect2::operator*=(const vect2& obj)
{
	this->x *= obj.x;
	this->y *= obj.y;
	return(*this);
}

vect2 vect2::operator+(const vect2& obj) const
{
	vect2 temp = *this;

	temp.x += obj.x;
	temp.y += obj.y;
	return(temp);
}

vect2 vect2::operator-(const vect2& obj) const
{
	vect2 temp = *this;
	temp.x -= obj.x;
	temp.y -= obj.y;
	return(temp);
}

vect2 vect2::operator*(const vect2& obj) const
{
	vect2 temp = *this;
	temp.x *= obj.x;
	temp.y *= obj.y;
	return(temp);
}

vect2& vect2::operator++()
{
	this->x += 1;
	this->y += 1;
	return(*this);
}

vect2 vect2::operator++(int)
{
	vect2 temp = *this;

	++(*this);
	return(temp);
}

vect2& vect2::operator--()
{
	this->x -= 1;
	this->y -= 1;
	return(*this);
}

vect2 vect2::operator--(int)
{
	vect2 temp = *this;

	--(*this);
	return(temp);
}

bool vect2::operator==(const vect2& obj) const
{
	if((this->x == obj.x) && (this->y == obj.y))
		return(true);
	return(false);
}

bool vect2::operator!=(const vect2& obj) const
{
	return(!(obj == *this));
}

vect2::~vect2()
{

}


std::ostream& operator<<(std::ostream& os,const vect2& obj)
{
	std::cout << "{" << obj[0] << ", " << obj[1] << "}";
	return(os);
}


vect2 operator*(int num, const vect2& obj)
{
	vect2 temp(obj);
	temp *= num;
	return(temp);
}*/
