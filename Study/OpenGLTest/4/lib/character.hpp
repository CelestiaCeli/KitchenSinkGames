#include <glm/vec2.hpp>

struct Character
{
	unsigned int textureID;
	glm::ivec2 size;
	glm::ivec2 bearing;
	long advance;
};
