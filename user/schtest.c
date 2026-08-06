#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
  int n = 3;

  for(int i = 0; i < n; i++){
    int pid = fork();

    if(pid < 0){
      printf("fork failed\n");
      exit(1);
    }

    if(pid == 0){
      // 자식 프로세스
      char buf[2];

    buf[0] = i + '0';
    buf[1] = '\0';

    char *args[] = { "loop", buf, 0 };

      exec("loop", args);

      // exec 성공 시 아래 코드는 실행되지 않음
      printf("exec loop failed\n");
      exit(1);
    }
  }

  // 부모가 모든 자식 프로세스를 기다림
  //그렇지 않으면 schtest가 먼저 종료될 수 있다.
  for(int i = 0; i < n; i++){
    wait(0);
  }

  printf("scheduler test finished\n");
  exit(0);
}