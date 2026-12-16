// 功能：SysRq 调整实时任务：遍历所有任务，把非 RT 且尚未普通优先级化的任务重置为普通调度/nice 0，并降低 RT 任务优先级
// 名称：sysrq_handle_unrt
// 地址：0xc055997c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysrq_handle_unrt(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_50 [52];

  mmioset(auStack_50,0,0x30);
  puVar3 = (undefined4 *)(DAT_c0803ee0 + -0x170);
  if (puVar3 != &DAT_c0803d70) {
    do {
      piVar1 = *(int **)(puVar3[0xce] + 0xc);
      if (piVar1 != (int *)(puVar3[0xce] + 0xc)) {
        do {
          if ((piVar1[-0x8f] & 0x200000U) == 0) {
            piVar1[-0x7e] = 0;
            piVar1[-0x7d] = 0;
            if (piVar1[-0x8c] < 100) {
              __sched_setscheduler(piVar1 + -0x92,auStack_50,0);
            }
            else {
              iVar2 = piVar1[-0x8b];
              if (iVar2 + -0x78 < 0 != (iVar2 == 0x78 && SBORROW4(iVar2,0x78))) {
                set_user_nice_part_0(piVar1 + -0x92,0);
              }
            }
          }
          piVar1 = (int *)*piVar1;
        } while (piVar1 != (int *)(puVar3[0xce] + 0xc));
      }
      puVar3 = (undefined4 *)(puVar3[0x5c] + -0x170);
    } while (puVar3 != &DAT_c0803d70);
  }
  return;
}
