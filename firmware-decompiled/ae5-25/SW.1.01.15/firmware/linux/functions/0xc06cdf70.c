// 功能：功能未能确认；可见对 disableIRQinterrupts、HintPreloadData 的调用。
// 名称：rt_mutex_slowunlock
// 地址：0xc06cdf70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rt_mutex_slowunlock(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_98 [128];

  disableIRQinterrupts();
  if (*param_1 == 0) {
    puVar4 = (uint *)(param_1 + 2);
    do {
      uVar5 = param_1[2];
      param_1[2] = param_1[2] & 0xfffffffe;
      HintPreloadData(puVar4);
      do {
        ExclusiveAccess(puVar4);
        uVar6 = *puVar4;
        bVar3 = false;
        if (uVar6 == (uVar5 & 0xfffffffe)) {
          bVar2 = (bool)hasExclusiveAccess(puVar4);
          bVar3 = true;
          if (bVar2) {
            bVar3 = false;
            *puVar4 = 0;
          }
        }
      } while (bVar3);
      if ((uVar5 & 0xfffffffe) == uVar6) {
        return 0;
      }
      disableIRQinterrupts();
    } while (*param_1 == 0);
  }
  iVar7 = param_1[1];
  if (param_1 != *(int **)(iVar7 + 0x1c)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06cdff8);
    (*pcVar1)();
  }
  rt_mutex_dequeue_pi(*(undefined4 *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc),iVar7);
  param_1[2] = 1;
  wake_q_add(param_2,*(undefined4 *)(iVar7 + 0x18));
  return 1;
}
