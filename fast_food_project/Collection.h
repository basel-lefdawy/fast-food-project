#pragma once
template <typename T>
class collection {
protected:
	int n=0;
public:
		virtual bool add(const T& item) = 0;
virtual bool remove(const T& item) = 0;
	virtual bool update(const T& newitem, int pos) = 0;
	virtual int find(const T& item)const = 0;
	virtual void clearAll() = 0;
	virtual bool empty()const { return n<=0; }
	virtual int size()const { return n; }
};