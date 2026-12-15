// 功能：禁用设备 runtime PM：递增 disable_depth，必要时 resume/barrier 并取消挂起操作。
// 名称：__pm_runtime_disable
// 地址：0xc058ae2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __pm_runtime_disable(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;

  disableIRQinterrupts();
  bVar1 = *(byte *)(param_1 + 0x98);
  uVar3 = (uint)bVar1;
  if ((bVar1 & 7) == 0) {
    if (((param_2 != 0) && ((int)(uVar3 << 0x1b) < 0)) && (*(int *)(param_1 + 0x9c) == 4)) {
      puVar4 = (uint *)(param_1 + 0x90);
      HintPreloadData(puVar4);
      do {
        ExclusiveAccess(puVar4);
        bVar2 = (bool)hasExclusiveAccess(puVar4);
      } while (!bVar2);
      *puVar4 = *puVar4 + 1;
      rpm_resume(param_1,uVar3 & 7);
      HintPreloadData(puVar4);
      do {
        ExclusiveAccess(puVar4);
        if (*puVar4 == (uVar3 & 7)) goto LAB_c058aeb8;
        bVar2 = (bool)hasExclusiveAccess(puVar4);
      } while (!bVar2);
      *puVar4 = *puVar4 - 1;
LAB_c058aeb8:
      uVar3 = (uint)*(byte *)(param_1 + 0x98);
    }
    *(byte *)(param_1 + 0x98) = (byte)uVar3 & 0xf8 | (char)(uVar3 & 7) + 1U & 7;
    if ((uVar3 & 7) == 0) {
      __pm_runtime_barrier(param_1);
      enableIRQinterrupts();
      return;
    }
  }
  else {
    *(byte *)(param_1 + 0x98) = bVar1 & 0xf8 | bVar1 + 1 & 7;
  }
  enableIRQinterrupts();
  return;
}
