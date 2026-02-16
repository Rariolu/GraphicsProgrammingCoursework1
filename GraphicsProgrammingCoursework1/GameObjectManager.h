#ifndef _GAMEOBJECT_MANAGER_H
#define _GAMEOBJECT_MANAGER_H

#include "GameObject.h"

namespace GraphicsProgramming
{

	class GameObjectManager
	{
		public:
			GameObjectManager();
			~GameObjectManager();
			void AddGameObject(GameObject* gameObject);
			void Clear();
			void RemoveGameObject(GameObject* gameObject);
			map<intptr_t, GameObject*>* GetDict();
		private:
			map<intptr_t, GameObject*> gameObjects;
	};

}

#endif