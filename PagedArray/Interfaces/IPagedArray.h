#pragma once

class IPagedArray {
public:
    virtual ~IPagedArray() = default;

    // Operaciones con disco
    virtual void loadPage(int pageNumber) = 0;
    virtual void savePage(int pageNumber) = 0;
    virtual void flush() = 0;

    // Búsqueda en memoria
    virtual int findPage(int pageNumber) = 0;

    // Reemplazo de páginas
    virtual void replacePage(int pageNumber) = 0;

    // Acceso a los datos
    virtual int& operator[](int index) = 0;

    // Estadísticas
    virtual int getPageFaults() = 0;
    virtual int getPageHits() = 0;

    virtual void saludar() = 0;
}; 
