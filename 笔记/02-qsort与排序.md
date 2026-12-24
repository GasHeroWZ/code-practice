# 02 qsort 与排序模拟

## qsort 库函数

`qsort` 基于快速排序思想，可以对任意类型数据排序。

```c
void qsort(void *base, size_t num, size_t size,
           int (*compar)(const void *, const void *));
```

- `base`：首元素地址
- `num`：元素个数
- `size`：单个元素字节数
- `compar`：比较函数，返回 >0 表示左大于右

### 排序整型

```c
#include <stdlib.h>

int cmp_int(const void *p1, const void *p2)
{
    return *(const int *)p1 - *(const int *)p2;
}

void test1(void)
{
    int a[] = {9, 8, 7, 6, 5, 4, 3, 2, 1, 10};
    int sz = sizeof(a) / sizeof(a[0]);
    qsort(a, sz, sizeof(a[0]), cmp_int);
}
```

### 排序结构体

```c
#include <string.h>

struct Stu {
    char name[20];
    int age;
};

int cmp_stu_by_age(const void *p1, const void *p2)
{
    return ((const struct Stu *)p1)->age - ((const struct Stu *)p2)->age;
}

int cmp_stu_by_name(const void *p1, const void *p2)
{
    return strcmp(((const struct Stu *)p1)->name,
                  ((const struct Stu *)p2)->name);
}
```

> 字符串比较用 `strcmp`，不能直接用 `>`、`<`。

## 模拟实现 qsort（冒泡排序版）

思路：用 `char*` 按字节计算每个元素地址，交换时逐字节交换，比较交给回调函数。

```c
void swap(char *buf1, char *buf2, size_t width)
{
    for (size_t i = 0; i < width; i++) {
        char tmp = buf1[i];
        buf1[i] = buf2[i];
        buf2[i] = tmp;
    }
}

void bubble_sort(void *base, size_t sz, size_t width,
                 int (*cmp)(const void *, const void *))
{
    for (size_t i = 0; i < sz - 1; i++) {
        for (size_t j = 0; j < sz - 1 - i; j++) {
            char *left  = (char *)base + j * width;
            char *right = left + width;
            if (cmp(left, right) > 0) {
                swap(left, right, width);
            }
        }
    }
}

void test4(void)
{
    int a[] = {9, 8, 7, 6, 5, 4, 3, 2, 1, 10};
    int sz = sizeof(a) / sizeof(a[0]);
    bubble_sort(a, sz, sizeof(a[0]), cmp_int);
}
```
