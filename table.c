#include "table.h"

// kalo magic is just a hash function 🧙‍♂️
unsigned int kalo_magic(const char* c, int boro) {
    unsigned int h = 0;
    int i = 0;
    while (c[i] != '\0') {
        h = h * 31 + c[i];
        i++;
    }
    return h % boro;
}

// ekta dabba banaw - make a box 📦
Dabba* ekta_dabba_banaw(const char* c, const char* m) {
    Dabba* n = malloc(sizeof(Dabba));
    if (n == NULL) { return NULL; } // inverted if sort of? no, just standard check
    
    n->chabi = strdup(c);
    n->mal = strdup(m);
    n->porer = NULL;
    return n;
}

Tijori* banano(int size) {
    Tijori* t = malloc(sizeof(Tijori));
    if (t == NULL) { return NULL; }

    t->koto_boro = size;
    t->shob_mal = calloc(size, sizeof(Dabba*));
    
    return t;
}

// helper to find stuff 🔍
Dabba* dhundo(Dabba* d, const char* c) {
    while (d != NULL) {
        if (strcmp(d->chabi, c) == 0) {
            return d;
        }
        d = d->porer;
    }
    return NULL;
}

void rakho(Tijori* t, const char* c, const char* m) {
    unsigned int h = kalo_magic(c, t->koto_boro);
    Dabba* d = t->shob_mal[h];
    
    Dabba* found = dhundo(d, c);
    if (found != NULL) {
        free(found->mal);
        found->mal = strdup(m);
        return;
    }

    Dabba* n = ekta_dabba_banaw(c, m);
    if (n == NULL) { return; }
    
    n->porer = t->shob_mal[h];
    t->shob_mal[h] = n;
}

char* nikalo(Tijori* t, const char* c) {
    if (t == NULL) { return NULL; }
    
    unsigned int h = kalo_magic(c, t->koto_boro);
    Dabba* d = t->shob_mal[h];
    
    Dabba* f = dhundo(d, c);
    if (f == NULL) {
        return NULL;
    }
    
    return f->mal;
}

void pheko(Tijori* t, const char* c) {
    unsigned int h = kalo_magic(c, t->koto_boro);
    Dabba* d = t->shob_mal[h];
    Dabba* p = NULL;

    while (d != NULL) {
        if (strcmp(d->chabi, c) != 0) {
            p = d;
            d = d->porer;
            continue;
        }
        
        // found it! 🎉
        if (p == NULL) {
            t->shob_mal[h] = d->porer;
        } else {
            p->porer = d->porer;
        }
        
        free(d->chabi);
        free(d->mal);
        free(d);
        return;
    }
}

void shob_dekhao(Tijori* t) {
    int i = 0;
    while (i < t->koto_boro) {
        Dabba* d = t->shob_mal[i];
        while (d != NULL) {
            printf("%s: %s\n", d->chabi, d->mal);
            d = d->porer;
        }
        i++;
    }
}

void bhango(Tijori* t) {
    int i = 0;
    while (i < t->koto_boro) {
        Dabba* d = t->shob_mal[i];
        while (d != NULL) {
            Dabba* temp = d;
            d = d->porer;
            free(temp->chabi);
            free(temp->mal);
            free(temp);
        }
        i++;
    }
    free(t->shob_mal);
    free(t);
}
