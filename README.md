# XV6-Scheduling
26년 3-1학기 OS과목
Project1 (RR스케줄링에서 CFS 스케줄링으로 바꾸는 과제)

-sandbox/base


-sandbox/scheduling
  1. Project1 재구현
  2. 제대로 스케줄링이되는지 검사하는 testcode 추가(loop.c, schtest.c)

      Trouble Shooting
         1. scause=0xd, stval=0x198, panic: kerneltrap 발생
                   해결 :
                       riscv64-linux-gnu-addr2line -f -C -e kernel/kernel <sepc> 사용
                      결과가 clockintr, trap.c:169로 나옴
                      원인: myproc()가 NULL일 수 있는데 바로 p->nice를 접근
                      해결: if(p != 0) 검사 후 vruntime 갱신

        2. switch의 break 누락으로 nice 우선순위가 반대로 동작



-sandbox/base_scheduler_test
다른 스케줄링을 구현할 때, 이 branch를 사용하면
schtest process를 통해 어떻게 스케줄링되는지 확인 가능합니다.
