int countDigits(int n) {
  // Code here
  int count = 0;
  if (n == 0) {
    count++;
    return count;
  }
  while (n != 0) {
    count++;
    n = n / 10;
  }

  return count;
}