#pragma once
#include "IPagedArray.h"
#include <iostream>
#include <fstream>
#include <string>
#include <vector>

class PagedArray : public IPagedArray {
private:
    struct Page {
        int pageNumber;
        int data[1024]; // Ejemplo: 1024 enteros por página
        bool modified;
        bool loaded;

        Page() : pageNumber(-1), modified(false), loaded(false) {}
    };

    std::fstream file;
    std::string filename;
    std::vector<Page> memoryPages;
    int pageFaults;
    int pageHits;

public:
    PagedArray();
    explicit PagedArray(const std::string& filename);
    ~PagedArray();

    void loadPage(int pageNumber) override;
    void savePage(int pageNumber) override;
    void flush() override;

    int findPage(int pageNumber) override;

    void replacePage(int pageNumber) override;

    int& operator[](int index) override;
    int getPageFaults() override;
    int getPageHits() override;
    void saludar() override;
}; 
