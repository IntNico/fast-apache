#include <stdio.h>
#include <stdlib.h>
#include <time.h>

static const char *apache_template =
    "Apache License\n"
    "Version 2.0, January 2004\n"
    "http://www.apache.org/licenses/\n"
    "\n"
    "TERMS AND CONDITIONS FOR USE, REPRODUCTION, AND DISTRIBUTION\n"
    "\n"
    "1. Definitions.\n"
    "\n"
    "\"License\" shall mean the terms and conditions for use, reproduction, and distribution.\n"
    "\"Licensor\" shall mean the copyright owner or entity authorized by the copyright owner.\n"
    "\"Legal Entity\" shall mean the union of the acting entity and all other entities that control, are controlled by, or are under common control with that entity.\n"
    "\"You\" (or \"Your\") shall mean an individual or Legal Entity exercising permissions granted by this License.\n"
    "\"Source\" form shall mean the preferred form for making modifications.\n"
    "\"Object\" form shall mean any form resulting from mechanical transformation or translation of a Source form.\n"
    "\"Work\" shall mean the work of authorship made available under the License.\n"
    "\"Derivative Works\" shall mean any work that is based on the Work.\n"
    "\"Contribution\" shall mean any work submitted to the Licensor for inclusion in the Work.\n"
    "\"Contributor\" shall mean Licensor and any Legal Entity on behalf of whom a Contribution has been received by the Licensor.\n"
    "\n"
    "2. Grant of Copyright License. Subject to the terms and conditions of this License, each Contributor hereby grants to You a perpetual, worldwide, non-exclusive, no-charge, royalty-free, irrevocable copyright license to reproduce, prepare Derivative Works of, publicly display, publicly perform, sublicense, and distribute the Work and such Derivative Works in Source or Object form.\n"
    "\n"
    "3. Grant of Patent License. Subject to the terms and conditions of this License, each Contributor hereby grants to You a perpetual, worldwide, non-exclusive, no-charge, royalty-free, irrevocable patent license to make, use, sell, offer for sale, import, and otherwise transfer the Work.\n"
    "\n"
    "4. Redistribution. You may reproduce and distribute copies of the Work or Derivative Works thereof in any medium, with or without modifications, provided that you meet the following conditions: you must give recipients a copy of this License, provide a notice of all modifications made to the files, and retain all copyright, patent, trademark notices from the Source form of the Work.\n"
    "\n"
    "5. Submission of Contributions. Any Contribution intentionally submitted for inclusion in the Work shall be under the terms of this License.\n"
    "\n"
    "6. Trademarks. This License does not grant permission to use the trade names, trademarks, service marks, or product names of the Licensor.\n"
    "\n"
    "7. Disclaimer of Warranty. The Work is provided \"AS IS\", WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND.\n"
    "\n"
    "8. Limitation of Liability. In no event shall any Contributor be liable for damages arising from this License or use of the Work.\n"
    "\n"
    "9. Accepting Warranty or Additional Liability. While redistributing the Work, you may offer additional warranty or liability obligations, though not on behalf of any other Contributor.\n"
    "\n"
    "Copyright %d <author>\n"
    "\n"
    "Licensed under the Apache License, Version 2.0 (the \"License\"); you may not\n"
    "use this file except in compliance with the License. You may obtain a copy of\n"
    "the License at http://www.apache.org/licenses/LICENSE-2.0\n";

static int file_exists(const char *path) {
    FILE *f = fopen(path, "r");
    if (f) {
        fclose(f);
        return 1;
    }
    return 0;
}

static int current_year(void) {
    time_t t = time(NULL);
    struct tm *tm = localtime(&t);
    return tm->tm_year + 1900;
}

int main(void) {
    if (file_exists("LICENSE")) {
        printf("license already exists\n");
        return 1;
    }

    FILE *f = fopen("LICENSE", "w");
    if (!f) {
        printf("license failed to create\n");
        return 1;
    }

    fprintf(f, apache_template, current_year());
    fclose(f);

    printf("license created\n");
    return 0;
}