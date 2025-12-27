#ifndef TABLE_H
#define TABLE_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// dabba means box 📦
typedef struct Dabba {
    char* chabi; // key
    char* mal;   // value
    struct Dabba* porer; // next one in line
} Dabba;

// tijori means safe 🏦
typedef struct {
    int koto_boro; // size
    Dabba** shob_mal; // buckets
} Tijori;

// banano means create 🛠️
Tijori* banano(int size);

// rakho means keep it 📥
void rakho(Tijori* t, const char* c, const char* m);

// nikalo means take it out 📤
char* nikalo(Tijori* t, const char* c);

// pheko means throw it 🗑️
void pheko(Tijori* t, const char* c);

// shob_dekhao means show everything 📋
void shob_dekhao(Tijori* t);

// bhango means destroy 💥
void bhango(Tijori* t);

#endif
