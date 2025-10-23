#include"Bottle.h"
std::string bottle::pack(){
	if (hasPacking){
		return "Bottle"; 
	}
	return "no packing";
}
