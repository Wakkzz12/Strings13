#include <stdio.h>
#include <string.h>

int main() {
    char url[256]; // assume max URL length is 256 characters
    printf("Enter a URL: ");
    fgets(url, sizeof(url), stdin);
    url[strcspn(url, "\n")] = 0; // remove newline character

    char* protocol = strtok(url, "://"); // split protocol from rest of URL
    char* rest = strtok(NULL, ""); // get the rest of the URL

    char* domain = strtok(rest, "/"); // split domain from path
    char* path = strtok(NULL, "?"); // split path from query
    char* query = strtok(NULL, ""); // get the query string

    printf("Protocol: %s\n", protocol);
    printf("Domain: %s\n", domain);
    printf("Path: /%s\n", path ? path : ""); // add leading slash if path is not empty
    printf("Query: %s\n", query ? query : ""); // print empty string if query is NULL

    return 0;
}