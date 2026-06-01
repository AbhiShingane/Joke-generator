#include <iostream>
#include <curl/curl.h>
#include <nlohmann/json.hpp>
#include <string>

using json = nlohmann::json;

// Callback function to handle response data
size_t WriteCallback(void* contents, size_t size, size_t nmemb, std::string* userp)
{
    userp->append((char*)contents, size * nmemb);
    return size * nmemb;
}

// Function to fetch a random joke from JokeAPI
std::string getRandomJoke()
{
    CURL* curl = curl_easy_init();
    if (!curl) {
        return "Error: Failed to initialize CURL";
    }

    std::string readBuffer;
    const char* url = "https://official-joke-api.appspot.com/random_joke";

    curl_easy_setopt(curl, CURLOPT_URL, url);
    curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, WriteCallback);
    curl_easy_setopt(curl, CURLOPT_WRITEDATA, &readBuffer);
    curl_easy_setopt(curl, CURLOPT_TIMEOUT, 10L);

    CURLcode res = curl_easy_perform(curl);

    if (res != CURLE_OK) {
        curl_easy_cleanup(curl);
        return std::string("Error: ") + curl_easy_strerror(res);
    }

    curl_easy_cleanup(curl);

    try {
        json jokeData = json::parse(readBuffer);
        
        std::string setup = jokeData["setup"].get<std::string>();
        std::string punchline = jokeData["punchline"].get<std::string>();
        std::string type = jokeData["type"].get<std::string>();
        
        std::string result = "Type: " + type + "\n";
        result += "Setup: " + setup + "\n";
        result += "Punchline: " + punchline;
        
        return result;
    } catch (const std::exception& e) {
        return std::string("Error parsing JSON: ") + e.what();
    }
}

int main()
{
    std::cout << "=== Random Joke Generator ===" << std::endl;
    std::cout << "Fetching a random joke...\n" << std::endl;

    std::string joke = getRandomJoke();
    std::cout << joke << std::endl;

    return 0;
}
