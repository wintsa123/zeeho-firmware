// 功能：处理中断 0x803c528 转交的 IMU 触发事件，置位事件字节，仅在状态条件满足时累加 8 位触发次数，否则清零。0x8034720 将该计数记录为 IMUS_triggerCnt。
// 名称：FUN_080346c0
// 地址：0x80346c0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080346c0(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;

  DAT_20007726 = 1;
  iVar1 = FUN_08021584();
  if (iVar1 == 6) {
    cVar3 = '\0';
  }
  else {
    iVar1 = FUN_080458bc();
    if (iVar1 == 0) {
      uVar2 = FUN_0801b63c();
      cVar3 = '\0';
      if ((((uVar2 < 0xb) && (iVar1 = FUN_08021584(), iVar1 != 9)) &&
          (iVar1 = FUN_08021584(), iVar1 != 1)) &&
         ((iVar1 = FUN_08021584(), iVar1 != 0xb && (iVar1 = FUN_08021584(), iVar1 != 0xe)))) {
        // 0x8034712 的 UXTB 使 255 的下一次计数回到 0。
        cVar3 = DAT_20007727 + '\x01';
      }
    }
    else {
      cVar3 = '\0';
    }
  }
  DAT_20007727 = cVar3;
  return;
}
