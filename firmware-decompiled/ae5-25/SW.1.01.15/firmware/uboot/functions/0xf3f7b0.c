// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_00f3f75c、FUN_00f19c9c，使用字符串 "EHCI failed to shut down host controller. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f3f7b0
// 地址：0xf3f7b0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f3f7b0(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;

  if ((param_1 == 0) || (puVar2 = *(uint **)(param_1 + 4), puVar2 == (uint *)0x0)) {
    return -0x16;
  }
  uVar3 = *puVar2;
  *puVar2 = uVar3 & 0xffffffcf;
  iVar1 = FUN_00f3f75c(puVar2 + 1,0xc000,0,100000);
  if (iVar1 == 0) {
    puVar2 = *(uint **)(param_1 + 4);
    puVar2[0x11] = puVar2[0x11] | 0x80;
    *puVar2 = uVar3 & 0xffffffce;
    iVar1 = FUN_00f3f75c(puVar2 + 1,0x1000,0x1000,8000);
    if (iVar1 == 0) {
      return 0;
    }
  }
  FUN_00f19c9c("EHCI failed to shut down host controller.\n");
  return iVar1;
}
