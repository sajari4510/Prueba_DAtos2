#include "../Interfaces/PagedArray.h"
#include <iostream>
using namespace std;

// Constructor por defecto
PagedArray::PagedArray() {
}

// Constructor con nombre de archivo
PagedArray::PagedArray(const std::string& fname) : filename(fname), pageFaults(0), pageHits(0) {
}

// Destructor
PagedArray::~PagedArray() {
}

void PagedArray::loadPage(int pageNumber) {
}

void PagedArray::savePage(int pageNumber) {
}

void PagedArray::flush() {
}

int PagedArray::findPage(int pageNumber) {
    return 0;
}

void PagedArray::replacePage(int pageNumber) {
}

int& PagedArray::operator[](int index) {
    static int dummy = 0; // Variable temporal para evitar errores de compilación
	return dummy;
}

int PagedArray::getPageFaults() {
    return 0;
}

int PagedArray::getPageHits() {
	return 0;
}

void PagedArray::saludar() {
}