#pragma once
#include <memory>

#include <OldCat/Core/Scene.h>

namespace OldCat
{
	class GameContext;

	class SceneManager
	{
	public:
		SceneManager(GameContext& gameContext);

		void loadScene();

	private:
		std::unique_ptr<Scene> m_currentScene;
	};
}