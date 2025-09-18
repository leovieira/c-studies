#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void *wait(void *param) {
  int wait_time = *((int *)param);
  printf("Thread waiting for %d seconds...\n", wait_time);
  sleep(wait_time);
  printf("Wait time complete!\n");
  pthread_exit(NULL);
}

int main() {
  pthread_t thread;
  int time_to_wait = 5; // Wait time in seconds

  if (pthread_create(&thread, NULL, wait, (void *)&time_to_wait) != 0) {
    fprintf(stderr, "Error creating thread\n");
    return 1;
  }

  pthread_join(thread, NULL);
  return 0;
}

