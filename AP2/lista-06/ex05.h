float calculaTaxa(float h) {
  float taxa;

  if (h > 0) {
    if (h != 24) {
      taxa = 2.00;

      if (h > 3) {
        taxa += (h - 3) * 0.50;
      }
    } else {
      taxa = 10.00;
    }
  } else {
    taxa = 0.00;
  }

  return taxa;
}