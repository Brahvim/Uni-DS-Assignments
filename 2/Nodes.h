#pragma once
#include <stddef.h>

struct NodeSingle {

	int data;
	struct NodeSingle *next;

};

struct NodeDouble {

	int data;
	struct NodeDouble *next;
	struct NodeDouble *prev;

};

void nodeSinglePrint(struct NodeSingle *node);
void nodeSinglePrintList(struct NodeSingle *node);
struct NodeSingle* nodeSingleCreateList(size_t const length);
struct NodeSingle* nodeSingleCreate(struct NodeSingle *previous);
void nodeSingleDelete(struct NodeSingle *node, struct NodeSingle *previous);

void nodeDoublePrint(struct NodeDouble *node);
void nodeDoubleDelete(struct NodeDouble *node);
void nodeDoublePrintList(struct NodeDouble *node);
struct NodeDouble* nodeDoubleCreateList(size_t const length);
struct NodeDouble* nodeDoubleCreate(struct NodeDouble *previous);
