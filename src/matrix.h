#pragma once
#include <vector>
#include <iostream>

namespace math
{
    typedef double real;


    class Matrix
    {
    private:
        int cols_;
        int rows_;
        std::vector<real> mvec_;
    public:
        Matrix() {};
        
        Matrix(int rows, int cols) : rows_(rows), cols_(cols), mvec_(std::vector<real>(rows * cols)) {};

        real& operator()(int row, int col);

        real operator()(int row, int col) const;

        void print();

        const std::string getSize(); 
        Matrix& operator += (const Matrix& B);
        Matrix& operator -= (const Matrix& B);
        Matrix& operator *= (const Matrix& B);

        friend Matrix operator+(const Matrix& A, const Matrix& B);
        friend Matrix operator-(const Matrix& A, const Matrix& B);
        friend Matrix operator*(const Matrix& A, const Matrix& B);

        friend std::ostream& operator << (std::ostream &out, const Matrix &matrix);
        friend std::istream& operator >> (std::istream &in, Matrix &matrix);
    };

    Matrix operator+(const Matrix& A, const Matrix& B);
    Matrix operator-(const Matrix& A, const Matrix& B);
    Matrix operator*(const Matrix& A, const Matrix& B);

    std::ostream& operator << (std::ostream &out, const Matrix &matrix);
    std::istream& operator >> (std::istream &in, Matrix &matrix);
}; // namespace math