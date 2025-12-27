#!/bin/bash

# Compile 🛠️
gcc -o velvetkey velvetkey.c table.c

# Run tests 🏃‍♂️
./velvetkey <<EOF
rakho key1 val1
rakho key2 val2
nikalo key1
nikalo key2
shob
pheko key1
shob
khatam
EOF

# Clean up 🧹
# rm velvetkey
