#pragma once

namespace biv {
void bubble_sort_basic(int *arr, const int size);
void bubble_sort_with_flag(int *arr, const int size);
void bubble_sort_optimized(int *arr, const int size);

void cocktail_sort(int *arr, const int size);
void cocktail_sort_advanced(int *arr, const int size);

void parity_sort(int *arr, const int size);

void comb_sort_gapped(int *arr, const int size);

void selection_sort_min(int *arr, const int size);

void insertion_sort_basic(int *arr, const int size);
void insertion_sort_binary(int *arr, const int size);

void shell_sort_gapped(int *arr, const int size);

void quick_sort_median(int *arr, const int size);

void merge_sort(int *arr, const int size);

void heap_sort(int *arr, const int size);

void introsort(int *arr, const int size);

void msd_sort(int *arr, const int size);
    
void lsd_sort(int *arr, const int size);
} // namespace biv
