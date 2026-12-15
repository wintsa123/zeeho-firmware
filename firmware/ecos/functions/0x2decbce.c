// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dec296、FUN_ram_02dec63a，操作全局量 LAB_ram_02decc8c、LAB_ram_02decc8e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02decbce
// 地址：0x2decbce
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02decbce(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint local_24;

  local_24 = 0;
  iVar2 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
  iVar4 = *(int *)(iVar2 + 0x850);
  if (iVar4 != 0x14) {
    iVar2 = FUN_ram_02dec296(param_1,iVar2,iVar4,iVar4 >> 0x1f);
    if (iVar2 == 1) {
      return 2;
    }
    param_1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
    uVar3 = *(uint *)(param_1 + 0x850);
    uVar5 = uVar3 - iVar4;
    *(uint *)(param_1 + 0x850) = uVar5;
    *(uint *)(param_1 + 0x854) =
         (*(int *)(param_1 + 0x854) - (iVar4 >> 0x1f)) - (uint)(uVar3 < uVar5);
    return 1;
  }
  iVar2 = FUN_ram_02dec296(param_1,iVar2,0x10,0);
  if (iVar2 == 1) {
    return 2;
  }
  iVar2 = FUN_ram_02dec63a(param_1,4,&local_24);
  if (iVar2 != 1) {
    return iVar2;
  }
  iVar2 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
  uVar3 = *(uint *)(iVar2 + 0x850) - 0x14;
  iVar4 = (uint)(uVar3 < *(uint *)(iVar2 + 0x850)) + *(int *)(iVar2 + 0x854) + -1;
  *(uint *)(iVar2 + 0x850) = uVar3;
  *(int *)(iVar2 + 0x854) = iVar4;
  if (local_24 != 0x6e64736d) {
    if (local_24 < 0x6e64736e) {
      uVar5 = 0x6e647364;
    }
    else {
      if (local_24 == 0x6e647370) goto LAB_ram_02decc8c;
      uVar5 = 0x6e647373;
    }
    uVar1 = 1;
    if (local_24 != uVar5) goto LAB_ram_02decc8e;
  }
LAB_ram_02decc8c:
  uVar1 = 2;
LAB_ram_02decc8e:
  *(undefined4 *)(param_1 + 0x144) = uVar1;
  if ((uVar3 != 0 || iVar4 != 0) && (iVar2 = FUN_ram_02dec296(param_1), iVar2 == 1)) {
    return 2;
  }
  iVar2 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
  *(undefined4 *)(iVar2 + 0x850) = 0;
  *(undefined4 *)(iVar2 + 0x854) = 0;
  if (*(int *)(param_1 + 0x144) - 1U < 2) {
    return 1;
  }
  return 0x13;
}
