#include <iostream>

template<class T>
T* merge(const T* a, size_t sa, const T* b, size_t sb, T* c)
{
  const T* end_a = a + sa;
  const T* end_b = b + sb;
  T* out = c;

  while (a != end_a && b != end_b)
  {
    if (*a < *b)
    {
      *out = *a;
      ++a;
    }
    else
    {
      *out = *b;
      ++b;
    }
    ++out;
  }

  while (a != end_a)
  {
    *out = *a;
    ++a;
    ++out;
  }

  while (b != end_b)
  {
    *out = *b;
    ++b;
    ++out;
  }

  return out;
}
