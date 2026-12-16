// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db84b0、FUN_ram_02db84c0、FUN_ram_02dc98a0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db85e8
// 地址：0x2db85e8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02db85e8(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  int local_24;
  int local_20;
  uint local_1c;

  if (*(int *)(param_1 + 0x23c) == 0) {
    local_24 = param_5;
    local_20 = param_4;
    local_1c = param_3;
    if (*(int *)(param_1 + 0x22c) == 1) {
      iVar1 = *(int *)(param_1 + 0x228);
      if ((((iVar1 - 10U < 2) || (iVar1 - 1U < 2)) || (iVar1 == 4)) &&
         (*(int *)(param_1 + 0x224) != 1)) {
        uVar6 = FUN_ram_02db84b0(param_1,&local_24,param_3,param_4,param_5);
        return uVar6;
      }
      uVar6 = FUN_ram_02db84c0(param_1,&local_24,param_3,param_4,param_5);
      return uVar6;
    }
    if (*(int *)(param_1 + 0x230) != 0) {
      uVar6 = FUN_ram_02dc98a0();
      *(undefined8 *)(param_1 + 0x588) = uVar6;
      return uVar6;
    }
  }
  else {
    if (param_5 == 1) {
      uVar3 = *(int *)(param_1 + 0x240) + param_3;
      uVar2 = *(uint *)(param_1 + 0x57c);
      uVar5 = (uint)(uVar3 < param_3) + param_4 + *(int *)(param_1 + 0x244);
      if ((uVar2 < uVar5) || ((uVar5 == uVar2 && (*(uint *)(param_1 + 0x578) < uVar3)))) {
        uVar3 = *(uint *)(param_1 + 0x578);
        uVar5 = uVar2;
      }
      *(uint *)(param_1 + 0x240) = uVar3;
      *(uint *)(param_1 + 0x244) = uVar5;
      *(uint *)(param_1 + 0x588) = uVar3;
      *(uint *)(param_1 + 0x58c) = uVar5;
      return CONCAT44(uVar5,uVar3);
    }
    if (param_5 == 2) {
      iVar4 = *(int *)(param_1 + 0x578);
      iVar1 = *(int *)(param_1 + 0x57c);
      if ((uint)(param_3 + iVar4 < param_3) + param_4 + iVar1 == 0 && param_3 + iVar4 == 0) {
        iVar1 = 0;
        iVar4 = 0;
      }
      *(int *)(param_1 + 0x240) = iVar4;
      *(int *)(param_1 + 0x244) = iVar1;
      *(int *)(param_1 + 0x588) = iVar4;
      *(int *)(param_1 + 0x58c) = iVar1;
      return CONCAT44(iVar1,iVar4);
    }
    if (param_5 == 0) {
      *(undefined4 *)(param_1 + 0x240) = 0;
      *(undefined4 *)(param_1 + 0x244) = 0;
      *(undefined4 *)(param_1 + 0x588) = 0;
      *(undefined4 *)(param_1 + 0x58c) = 0;
    }
  }
  return 0;
}
