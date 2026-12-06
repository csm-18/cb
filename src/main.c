#include <stdio.h>
#include <string.h>

char *VERSION = "cb 0.1.0";
char *HELP = "A build tool for small C projects.\n"
             "\n"
             "Usage:\n"
             "  cb <no args>  -> Debug build.\n"
             "  cb -v         -> Print version.\n"
             "  cb -h         -> Print usage.\n"
             "  cb -i         -> Init new project in current directory.\n"
             "  cb -b         -> Release build.\n"
             "  cb -c         -> Clean build artifacts.\n";

int main(int argc, char **argv) {
  if (argc == 1) {
    puts("Debug build!");
  } else if (argc == 2) {
    if (strcmp(argv[1], "-v") == 0) {
      puts(VERSION);
    } else if (strcmp(argv[1], "-h") == 0) {
      puts(VERSION);
      puts(HELP);
    } else if (strcmp(argv[1], "-i") == 0) {
      puts("Init command!");
    } else if (strcmp(argv[1], "-b") == 0) {
      puts("Release build command!");
    } else if (strcmp(argv[1], "-c") == 0) {
      puts("Clean build artifacts command!");
    } else {
      puts("error: Unknown command.");
      return 1;
    }
  } else {
    puts("error: Unknown command.");
    return 1;
  }
  return 0;
}
