// 功能：执行 runtime PM 回调：处理 irq-safe 标志与中断开关，调用回调并记录结果，将 -ENOSYS 转为 -EIO。
// 名称：rpm_callback
// 地址：0xc058a0a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int rpm_callback(code *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_10;

  if (param_1 == (code *)0x0) {
    return -0x26;
  }
  uStack_10 = param_4;
  if ((int)((uint)*(byte *)(param_2 + 0x99) << 0x1a) < 0) {
    iVar1 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc);
    uVar3 = *(uint *)(iVar1 + 0xc);
    *(uint *)(iVar1 + 0xc) = uVar3 | 0x80000;
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x99) << 0x1d)) {
      enableIRQinterrupts();
    }
    iVar1 = (*param_1)(param_2);
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x99) << 0x1d)) {
      disableIRQinterrupts();
    }
    iVar2 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc);
    *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xfff7ffff | uVar3 & 0x80000;
    *(int *)(param_2 + 0xa4) = iVar1;
    if (iVar1 == -0xd) {
      iVar1 = -5;
    }
    return iVar1;
  }
  if (-1 < (int)((uint)*(byte *)(param_2 + 0x99) << 0x1d)) {
    enableIRQinterrupts();
  }
  iVar1 = (*param_1)(param_2);
  if (-1 < (int)((uint)*(byte *)(param_2 + 0x99) << 0x1d)) {
    disableIRQinterrupts();
  }
  *(int *)(param_2 + 0xa4) = iVar1;
  if (iVar1 == -0xd) {
    iVar1 = -5;
  }
  return iVar1;
}
