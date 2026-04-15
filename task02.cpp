#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_LEN 500

// Convert string to lowercase
void toLowerCase(char *str) {
    for (int i = 0; str[i]; i++) {
        str[i] = tolower(str[i]);
    }
}

// Check if keyword exists in text
int contains(char *text, const char *keyword) {
    return strstr(text, keyword) != NULL;
}

// Category Classification
const char* classifyCategory(char *text) {
    if (contains(text, "bill") || contains(text, "payment") || contains(text, "charged")) {
        return "Billing";
    }
    else if (contains(text, "error") || contains(text, "crash") || contains(text, "not working") || contains(text, "issue")) {
        return "Technical";
    }
    else if (contains(text, "feature") || contains(text, "request")) {
        return "Feature Request";
    }
    else {
        return "General";
    }
}

// Priority Assignment
const char* assignPriority(char *text) {
    if (contains(text, "outage") || contains(text, "not working") || contains(text, "failed") || contains(text, "crash")) {
        return "High";
    }
    else if (contains(text, "slow") || contains(text, "issue") || contains(text, "problem")) {
        return "Medium";
    }
    else {
        return "Low";
    }
}

int main() {
    char ticket[MAX_LEN];

    printf("Enter customer support ticket:\n");
    fgets(ticket, MAX_LEN, stdin);

    // Remove newline
    ticket[strcspn(ticket, "\n")] = 0;

    // Convert to lowercase for processing
    toLowerCase(ticket);

    // Get results
    const char* category = classifyCategory(ticket);
    const char* priority = assignPriority(ticket);

    // Output
    printf("\n--- Ticket Analysis ---\n");
    printf("Ticket: %s\n", ticket);
    printf("Category: %s\n", category);
    printf("Priority: %s\n", priority);

    return 0;
}
