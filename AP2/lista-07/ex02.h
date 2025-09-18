void ex02(int *v1, int *v2, int *v3) {
  int ordem[3];

  if (*v1 <= *v2 && *v2 <= *v3) {
    ordem[0] = *v1;
    ordem[1] = *v2;
    ordem[2] = *v3;
  } else if (*v1 <= *v3 && *v3 <= *v2) {
    ordem[0] = *v1;
    ordem[1] = *v3;
    ordem[2] = *v2;
  } else if (*v2 <= *v1 && *v1 <= *v3) {
    ordem[0] = *v2;
    ordem[1] = *v1;
    ordem[2] = *v3;
  } else if (*v2 <= *v3 && *v3 <= *v1) {
    ordem[0] = *v2;
    ordem[1] = *v3;
    ordem[2] = *v1;
  } else if (*v3 <= *v1 && *v1 <= *v2) {
    ordem[0] = *v3;
    ordem[1] = *v1;
    ordem[2] = *v2;
  } else {
    ordem[0] = *v3;
    ordem[1] = *v2;
    ordem[2] = *v1;
  }

  *v1 = ordem[0];
  *v2 = ordem[1];
  *v3 = ordem[2];
}