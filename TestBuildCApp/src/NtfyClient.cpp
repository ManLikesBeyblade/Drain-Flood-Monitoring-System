#include "NtfyClient.h"

#include <curl/curl.h>
#include <iostream>

NtfyClient::NtfyClient(const std::string& topic)
    : topic(topic) {
}

bool NtfyClient::sendMessage(
    const std::string& message,
    const std::string& title
) {

    CURL* curl = curl_easy_init();

    if (!curl) {
        std::cerr << "Failed to initialise CURL.\n";
        return false;
    }

    std::string url = "https://ntfy.sh/" + topic;

    struct curl_slist* headers = nullptr;

    std::string titleHeader = "Title: " + title;

    headers = curl_slist_append(headers, titleHeader.c_str());

    curl_easy_setopt(curl, CURLOPT_URL, url.c_str());
    curl_easy_setopt(curl, CURLOPT_POSTFIELDS, message.c_str());
    curl_easy_setopt(curl, CURLOPT_HTTPHEADER, headers);
    curl_easy_setopt(curl, CURLOPT_TIMEOUT, 10L);

    CURLcode result = curl_easy_perform(curl);

    long responseCode = 0;

    if (result == CURLE_OK) {
        curl_easy_getinfo(
            curl,
            CURLINFO_RESPONSE_CODE,
            &responseCode
        );
    }

    curl_slist_free_all(headers);
    curl_easy_cleanup(curl);

    if (result != CURLE_OK) {
        std::cerr << "Notification error: "
                  << curl_easy_strerror(result) << '\n';
        return false;
    }

    if (responseCode >= 200 && responseCode < 300) {
        std::cout << "Notification sent successfully!\n";
        return true;
    }

    std::cerr << "ntfy returned HTTP status: "
              << responseCode << '\n';

    return false;
}