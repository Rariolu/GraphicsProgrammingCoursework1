#include "GameObjectManager.h"

namespace GraphicsProgramming
{
	GameObjectManager::GameObjectManager()
	{

	}

	GameObjectManager::~GameObjectManager()
	{
		for (pair<intptr_t, GameObject*> gameObject : gameObjects)
		{
			delete gameObject.second;
		}
		gameObjects.clear();
	}

	void GameObjectManager::AddGameObject(GameObject* gameObject)
	{
		map<intptr_t, GameObject*>::iterator iter = gameObjects.find((intptr_t)gameObject);
		if (iter == gameObjects.end())
		{
			gameObjects.insert(std::make_pair((intptr_t)gameObject, gameObject));
		}
	}

	void GameObjectManager::Clear()
	{
		gameObjects.clear();
	}

	void GameObjectManager::RemoveGameObject(GameObject* gameObject)
	{
		map<intptr_t, GameObject*>::iterator iter = gameObjects.find((intptr_t)gameObject);
		if (iter != gameObjects.end())
		{
			iter = gameObjects.erase(iter);
		}
	}

	map<intptr_t, GameObject*>* GameObjectManager::GetDict()
	{
		return &gameObjects;
	}
}