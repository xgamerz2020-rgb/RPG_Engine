#pragma once

#include <nlohmann/json.hpp>

#include <filesystem>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

namespace rpg::json {

struct WorldData {
    int layer = 0;
    std::string environment;
    std::vector<nlohmann::json> composition;
};

inline nlohmann::json readFile(const std::filesystem::path& path, std::string& error) {
    std::ifstream input(path);
    if (!input.is_open()) {
        error = "Could not open JSON file: " + path.string();
        return nullptr;
    }

    try {
        nlohmann::json document;
        input >> document;
        error.clear();
        return document;
    } catch (const nlohmann::json::parse_error& exception) {
        error = "JSON parse error: " + std::string(exception.what());
        return nullptr;
    } catch (const std::ios_base::failure&) {
        error = "Could not read JSON file: " + path.string();
        return nullptr;
    }
}

inline bool loadWorldData(const std::filesystem::path& path, WorldData& world, std::string& error) {
    nlohmann::json document = readFile(path, error);
    if (!error.empty()) {
        return false;
    }

    if (!document.is_object()) {
        error = "World JSON must contain a root object";
        return false;
    }

    if (!document.contains("Layer") || !document["Layer"].is_number_integer()) {
        error = "World JSON is missing an integer 'Layer' field";
        return false;
    }

    if (!document.contains("Environment") || !document["Environment"].is_string()) {
        error = "World JSON is missing a string 'Environment' field";
        return false;
    }

    if (!document.contains("Composition") || !document["Composition"].is_array()) {
        error = "World JSON is missing an array 'Composition' field";
        return false;
    }

    world.layer = document["Layer"].get<int>();
    world.environment = document["Environment"].get<std::string>();
    world.composition = document["Composition"].get<std::vector<nlohmann::json>>();
    error.clear();
    return true;
}

} // namespace rpg::json
