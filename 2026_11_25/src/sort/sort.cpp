#include "sort.hpp"
#include <cmath>

void biv::bubble_sort_basic(int *arr, const int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int buffer = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = buffer;
            }
        }
    }
}

void biv::bubble_sort_with_flag(int *arr, const int size) {
    bool need_swap = false;
    int i = 0;
    do {
        need_swap = false;
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int buffer = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = buffer;
                need_swap = true;
            }
        }
        i++;
    } while (need_swap);
}

void biv::bubble_sort_optimized(int *arr, const int size) {
    int end = size - 1;
    bool need_swap = true;
    do {
        need_swap = false;
        int last_swap = 0;
        for (int j = 0; j < end; j++) {
            if (arr[j] > arr[j + 1]) {
                int buffer = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = buffer;
                last_swap = j;
                need_swap = true;
            }
        }
        end = last_swap;
    } while (need_swap);
}

void biv::cocktail_sort(int *arr, const int size) {
    int begin = 0;
    int end = size - 1;
    bool need_swap = true;
    while (need_swap) {
        need_swap = false;
        for (int i = begin; i < end; i++) {
            if (arr[i] > arr[i + 1]) {
                int buffer = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = buffer;
                need_swap = true;
            }
        }
        end--;
        if (!need_swap) {
            break;
        }
        for (int i = end; i > begin; i--) {
            if (arr[i - 1] > arr[i]) {
                int buffer = arr[i - 1];
                arr[i - 1] = arr[i];
                arr[i] = buffer;
                need_swap = true;
            }
        }
        begin++;
    }
}

void biv::cocktail_sort_advanced(int *arr, const int size) {
    int begin = 0;
    int end = size - 1;
    bool need_swap = true;
    while (need_swap) {
        need_swap = false;
        int last_swap = 0;
        for (int i = begin; i < end; i++) {
            if (arr[i] > arr[i + 1]) {
                int buffer = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = buffer;
                last_swap = i;
                need_swap = true;
            }
        }
        end = last_swap;
        if (!need_swap) {
            break;
        }
        for (int i = end; i > begin; i--) {
            if (arr[i - 1] > arr[i]) {
                int buffer = arr[i - 1];
                arr[i - 1] = arr[i];
                arr[i] = buffer;
                need_swap = true;
            }
        }
        begin++;
    }
}

void biv::parity_sort(int *arr, const int size) {
    bool need_swap = true;
    do {
        need_swap = false;
        for (int i = 0; i < size - 1; i += 2) {
            if (arr[i] > arr[i + 1]) {
                int buffer = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = buffer;
                need_swap = true;
            }
        }
        for (int i = 1; i < size - 1; i += 2) {
            if (arr[i] > arr[i + 1]) {
                int buffer = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = buffer;
                need_swap = true;
            }
        }
    } while (need_swap);
}

void biv::comb_sort_gapped(int *arr, const int size) {
    double factor = 1.25;
    int gap = size - 1;
    bool another_pass = true;
    if (size < 2) {
        return;
    }
    while (gap > 1 || another_pass) {
        another_pass = false;
        for (int i = 0; i + gap < size; i++) {
            if (arr[i] > arr[i + gap]) {
                int buffer = arr[i];
                arr[i] = arr[i + gap];
                arr[i + gap] = buffer;
                another_pass = true;
            }
        }
        if (gap > 1) {
            gap /= factor;
            another_pass = true;
        }
    }
}

void biv::selection_sort_min(int *arr, const int size) {
    for (int i = 0; i < size - 1; i++) {
        int min_pos = i;
        for (int j = i + 1; j < size; j++) {
            if (arr[min_pos] > arr[j]) {
                min_pos = j;
            }
        }
        if (min_pos != i) {
            int buffer = arr[i];
            arr[i] = arr[min_pos];
            arr[min_pos] = buffer;
        }
    }
}

void biv::insertion_sort_basic(int *arr, const int size) {
    for (int i = 1; i < size; i++) {
        int j = i;
        int key_val = arr[j];
        while (j > 0 && key_val < arr[j - 1]) {
            arr[j] = arr[j - 1];
            j--;
        }
        arr[j] = key_val;
    }
}

void biv::insertion_sort_binary(int *arr, const int size) {
    for (int i = 1; i < size; i++) {
        int key_val = arr[i];
        int begin = 0;
        int end = i - 1;
        while (begin < end) {
            int middle = (begin + end) / 2;
            if (arr[middle] > key_val) {
                end = middle;
            } else {
                begin = middle + 1;
            }
        }
        if (key_val < arr[begin]) {
            for (int j = i; j > begin; j--) {
                arr[j] = arr[j - 1];
            }
            arr[begin] = key_val;
        }
    }
}

void biv::shell_sort_gapped(int *arr, const int size) {
    int gap = size / 2;
    while (gap > 0) {
        for (int i = gap; i < size; i++) {
            int j = i;
            int key_val = arr[j];
            while (j >= gap && key_val < arr[j - gap]) {
                arr[j] = arr[j - gap];
                j -= gap;
            }
            arr[j] = key_val;
        }
        gap /= 2;
    }
}

namespace {
int median_of_three(int a, int b, int c) {
    if (a < b) {
        if (b < c) return b;
        return (a < c) ? c : a;
    } else {
        if (a < c) return a;
        return (b < c) ? c : b;
    }
}

void quick_sort_rec(int *arr, int left, int right) {
    if (left >= right) return;
    int mid = left + (right - left) / 2;
    int pivot = median_of_three(arr[left], arr[mid], arr[right]);
    int i = left, j = right;
    while (i <= j) {
        while (arr[i] < pivot) i++;
        while (arr[j] > pivot) j--;
        if (i <= j) {
            int t = arr[i];
            arr[i] = arr[j];
            arr[j] = t;
            i++;
            j--;
        }
    }
    if (left < j) quick_sort_rec(arr, left, j);
    if (i < right) quick_sort_rec(arr, i, right);
}
}

void biv::quick_sort_median(int *arr, const int size) {
    if (size < 2) return;
    quick_sort_rec(arr, 0, size - 1);
}

namespace {
void merge_rec(int *arr, int *tmp, int left, int mid, int right) {
    int i = left, j = mid + 1, k = left;
    while (i <= mid && j <= right)
        tmp[k++] = (arr[i] <= arr[j]) ? arr[i++] : arr[j++];
    while (i <= mid) tmp[k++] = arr[i++];
    while (j <= right) tmp[k++] = arr[j++];
    for (int p = left; p <= right; p++) arr[p] = tmp[p];
}

void merge_sort_rec(int *arr, int *tmp, int left, int right) {
    if (left >= right) return;
    int mid = left + (right - left) / 2;
    merge_sort_rec(arr, tmp, left, mid);
    merge_sort_rec(arr, tmp, mid + 1, right);
    merge_rec(arr, tmp, left, mid, right);
}
}

void biv::merge_sort(int *arr, const int size) {
    if (size < 2) return;
    int *tmp = new int[size];
    merge_sort_rec(arr, tmp, 0, size - 1);
    delete[] tmp;
}

namespace {
void sift_down(int *arr, int start, int end) {
    int root = start;
    while (2 * root + 1 <= end) {
        int child = 2 * root + 1;
        int swap_idx = root;
        if (arr[swap_idx] < arr[child]) swap_idx = child;
        if (child + 1 <= end && arr[swap_idx] < arr[child + 1]) swap_idx = child + 1;
        if (swap_idx == root) return;
        int t = arr[root];
        arr[root] = arr[swap_idx];
        arr[swap_idx] = t;
        root = swap_idx;
    }
}
}

void biv::heap_sort(int *arr, const int size) {
    if (size < 2) return;
    for (int start = (size - 2) / 2; start >= 0; start--)
        sift_down(arr, start, size - 1);
    for (int end = size - 1; end > 0; end--) {
        int t = arr[0];
        arr[0] = arr[end];
        arr[end] = t;
        sift_down(arr, 0, end - 1);
    }
}

namespace {
void insertion_sort_range(int *arr, int left, int right) {
    for (int i = left + 1; i <= right; i++) {
        int key = arr[i], j = i - 1;
        while (j >= left && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

void introsort_rec(int *arr, int left, int right, int depth) {
    const int threshold = 16;
    while (right - left > threshold) {
        if (depth == 0) {
            int n = right - left + 1;
            int *sub = arr + left;
            for (int start = (n - 2) / 2; start >= 0; start--)
                sift_down(sub, start, n - 1);
            for (int end = n - 1; end > 0; end--) {
                int t = sub[0];
                sub[0] = sub[end];
                sub[end] = t;
                sift_down(sub, 0, end - 1);
            }
            return;
        }
        depth--;
        int mid = left + (right - left) / 2;
        int pivot = median_of_three(arr[left], arr[mid], arr[right]);
        int i = left, j = right;
        while (i <= j) {
            while (arr[i] < pivot) i++;
            while (arr[j] > pivot) j--;
            if (i <= j) {
                int t = arr[i];
                arr[i] = arr[j];
                arr[j] = t;
                i++;
                j--;
            }
        }
        if (j - left < right - i) {
            if (left < j) introsort_rec(arr, left, j, depth);
            left = i;
        } else {
            if (i < right) introsort_rec(arr, i, right, depth);
            right = j;
        }
    }
    if (left < right) insertion_sort_range(arr, left, right);
}
}

void biv::introsort(int *arr, const int size) {
    if (size < 2) return;
    int depth = 2 * (int)std::log2(size);
    introsort_rec(arr, 0, size - 1, depth);
}

namespace {
void msd_rec(int *arr, int *tmp, int left, int right, int bit) {
    if (left >= right || bit < 0) return;
    int count[2] = {0, 0};
    for (int i = left; i <= right; i++)
        count[(arr[i] >> bit) & 1]++;
    int pos[2];
    pos[0] = left;
    pos[1] = left + count[0];
    for (int i = left; i <= right; i++) {
        int b = (arr[i] >> bit) & 1;
        tmp[pos[b]++] = arr[i];
    }
    for (int i = left; i <= right; i++) arr[i] = tmp[i];
    int mid = left + count[0] - 1;
    msd_rec(arr, tmp, left, mid, bit - 1);
    msd_rec(arr, tmp, mid + 1, right, bit - 1);
}
}

void biv::msd_sort(int *arr, const int size) {
    if (size < 2) return;
    int max_val = arr[0];
    for (int i = 1; i < size; i++)
        if (arr[i] > max_val) max_val = arr[i];
    int bit = 0;
    while ((max_val >> bit) > 0) bit++;
    int *tmp = new int[size];
    msd_rec(arr, tmp, 0, size - 1, bit - 1);
    delete[] tmp;
}

void biv::lsd_sort(int *arr, const int size) {
    if (size < 2) return;
    int max_val = arr[0];
    for (int i = 1; i < size; i++)
        if (arr[i] > max_val) max_val = arr[i];
    int *tmp = new int[size];
    for (int bit = 0; (max_val >> bit) > 0; bit++) {
        int count[2] = {0, 0};
        for (int i = 0; i < size; i++) count[(arr[i] >> bit) & 1]++;
        int pos[2];
        pos[0] = 0;
        pos[1] = count[0];
        for (int i = 0; i < size; i++) {
            int b = (arr[i] >> bit) & 1;
            tmp[pos[b]++] = arr[i];
        }
        for (int i = 0; i < size; i++) arr[i] = tmp[i];
    }
    delete[] tmp;
}