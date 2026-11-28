#include "../include/SaveManager.h"
#include "../include/FileHandler.h"

template<typename T>
void SaveManager::Save(T obj) {
    string data = obj.ConvertToSaveData();

    FileHandler::WriteToFile(data);
}

string SaveManager::Load(const char *file_name) {
    return FileHandler::ReadFromFile(file_name);
}