void ex02(int *nums) {
  int ordem[3];

  if (nums[0] <= nums[1] && nums[1] <= nums[2]) {
    ordem[0] = nums[0];
    ordem[1] = nums[1];
    ordem[2] = nums[2];
  } else if (nums[0] <= nums[2] && nums[2] <= nums[1]) {
    ordem[0] = nums[0];
    ordem[1] = nums[2];
    ordem[2] = nums[1];
  } else if (nums[1] <= nums[0] && nums[0] <= nums[2]) {
    ordem[0] = nums[1];
    ordem[1] = nums[0];
    ordem[2] = nums[2];
  } else if (nums[1] <= nums[2] && nums[2] <= nums[0]) {
    ordem[0] = nums[1];
    ordem[1] = nums[2];
    ordem[2] = nums[0];
  } else if (nums[2] <= nums[0] && nums[0] <= nums[1]) {
    ordem[0] = nums[2];
    ordem[1] = nums[0];
    ordem[2] = nums[1];
  } else {
    ordem[0] = nums[2];
    ordem[1] = nums[1];
    ordem[2] = nums[0];
  }

  nums[0] = ordem[2];
  nums[1] = ordem[1];
  nums[2] = ordem[0];
}