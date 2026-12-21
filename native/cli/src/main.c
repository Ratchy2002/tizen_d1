#include <stdio.h>
#include <string.h>

static void
print_help(const char *program)
{
    printf("Tizen d1 project utility\n\n");
    printf("Usage: %s <command>\n\n", program);
    printf("Commands:\n");
    printf("  help        Show this help text\n");
    printf("  about       Show project identity and status\n");
    printf("  components  List planned system components\n");
}

static void
print_about(void)
{
    puts("Tizen d1 — experimental platform engineering project");
    puts("Target device: Samsung Galaxy Note10 (SM-N970F, codename d1)");
    puts("Status: research and native UI proof-of-concept stage");
    puts("This utility does not modify device settings or partitions.");
}

static void
print_components(void)
{
    puts("Planned component map:");
    puts("  boot       Kernel, device tree and boot integration");
    puts("  base       Init, root filesystem and core userspace");
    puts("  graphics   Display server, compositor and graphics drivers");
    puts("  input      Touchscreen and input event handling");
    puts("  services   Audio, networking, sensors and power management");
    puts("  shell      Lock screen, launcher and system UI");
    puts("  apps       Native applications and project CLI");
}

int
main(int argc, char **argv)
{
    if (argc != 2 || strcmp(argv[1], "help") == 0) {
        print_help(argv[0]);
        return argc == 2 ? 0 : 2;
    }

    if (strcmp(argv[1], "about") == 0) {
        print_about();
        return 0;
    }

    if (strcmp(argv[1], "components") == 0) {
        print_components();
        return 0;
    }

    fprintf(stderr, "Unknown command: %s\n\n", argv[1]);
    print_help(argv[0]);
    return 2;
}
