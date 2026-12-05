#include <stdlib.h>

int *twoSum(int *numbers, int numbersSize, int target, int *returnSize) {
  int left_index = 0;
  int right_index = numbersSize - 1;

  while (left_index < right_index) {

    int current_sum = numbers[left_index] + numbers[right_index];

    if (current_sum > target) {

      right_index--;

    } else if (current_sum < target) {

      left_index++;

    } else {

      int *result = malloc(2 * sizeof(int));
      // 加1是因為題目的index從1開始，所以要把array的索引都加1
      result[0] = left_index + 1;
      result[1] = right_index + 1;

      *returnSize = 2;
      return result;
    }
  }

  *returnSize = 0;
  return NULL;
}
