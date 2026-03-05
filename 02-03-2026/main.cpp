#include <iostream>

template<class T>
T* merge(const T* a, size_t sa, const T* b, size_t sb, T* c)
{
  //Eсли sa или sb неверные, то будет undefined behavior
  //a и b могут быть неотсортироваными
  const T* a_iter = a;
  const T* a_fin = a + sa;
  const T* b_iter = b;
  const T* b_fin = b + sb;
  T* out = c;

  while (a_iter != a_fin && b_iter != b_fin)
  {
    if (*a_iter < *b_iter)
      *out++ = *a_iter++;
    else
      *out++ = *b_iter++;
  }

  while (a_iter != a_fin)
    *out++ = *a_iter++;

  while (b_iter != b_fin)
    *out++ = *b_iter++;

  return out;
}
