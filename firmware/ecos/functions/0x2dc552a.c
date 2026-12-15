// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db24ee、FUN_ram_02db2476、FUN_ram_02dc53ee、FUN_ram_02dc51f8，操作全局量 LAB_ram_02dc55d6、LAB_ram_02dc55d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc552a
// 地址：0x2dc552a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc552a(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_1c;

  iVar1 = FUN_ram_02db24ee();
  if (iVar1 < 1) {
    if ((iVar1 == 0) || (iVar2 = FUN_ram_02db2476(param_1,0x40), iVar2 == 0)) goto LAB_ram_02dc55d6;
    local_1c = 0;
    if ((*(int *)(param_1 + 0x2ec) != 0 || *(int *)(param_1 + 0x2e8) != 0) &&
       (iVar2 = FUN_ram_02dc53ee(param_1,*(int *)(param_1 + 0x2e8) + *(int *)(param_1 + 0x230),1,
                                 &local_1c), iVar2 != 0)) {
      *(undefined4 *)(param_1 + 0x2d4) = local_1c;
      *(undefined4 *)(param_1 + 0x2e8) = 0;
      *(undefined4 *)(param_1 + 0x2ec) = 0;
    }
    uVar3 = *(uint *)(param_1 + 0x2cc);
    if ((uint)-iVar1 < *(int *)(param_1 + 0x2d4) - uVar3) {
      iVar1 = *(int *)(param_1 + 0x2d4) + iVar1;
      *(int *)(param_1 + 0x2d4) = iVar1;
      iVar2 = FUN_ram_02dc51f8(param_1,iVar1);
      iVar1 = iVar1 + 1;
      goto LAB_ram_02dc55d0;
    }
  }
  else {
    iVar2 = FUN_ram_02db2476(param_1,0x40);
    if (iVar2 == 0) {
LAB_ram_02dc55d6:
      uVar3 = *(int *)(param_1 + 0x2d4) + 1;
      *(uint *)(param_1 + 0x2d4) = uVar3;
      if (*(uint *)(param_1 + 0x2d0) < uVar3) {
        return 0x3fffffff;
      }
      return *(int *)(param_1 + 0x2e0) + 1;
    }
    iVar1 = iVar1 + *(int *)(param_1 + 0x2d4);
    uVar3 = *(uint *)(param_1 + 0x2d0);
    *(uint *)(param_1 + 0x2d4) = iVar1 - 1U;
    if (iVar1 - 1U <= uVar3) {
      iVar2 = FUN_ram_02dc51f8(param_1);
LAB_ram_02dc55d0:
      *(int *)(param_1 + 0x2d4) = iVar1;
      return iVar2 + 1;
    }
  }
  *(uint *)(param_1 + 0x2d4) = uVar3;
  return 0x3fffffff;
}
