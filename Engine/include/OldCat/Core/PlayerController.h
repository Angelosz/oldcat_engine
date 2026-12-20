#pragma once
#include <OldCat/World/Object.h>

namespace OldCat
{
	class PlayerController : public OldCat::Object
	{
	public:
		PlayerController();

		void update(float deltaTime) override;
	};
}