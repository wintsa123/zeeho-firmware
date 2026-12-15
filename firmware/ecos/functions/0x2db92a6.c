// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e1c35a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db92a6
// 地址：0x2db92a6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db92a6(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int local_38 [2];

  local_38[0] = 0;
  local_38[1] = 0;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar6 = *(int *)(param_1 + 0x5c0);
  if (param_3 != (undefined4 *)0x0) {
    iVar3 = *(int *)(param_1 + 0x590);
    uVar5 = 0xffffffff;
    *param_3 = 0xffffffff;
    if (iVar3 == 0) {
      return 0xfffffff3;
    }
    if (param_2 < *(uint *)(iVar6 + 100)) {
      pcVar4 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x68);
      uVar1 = (*pcVar4)(iVar6,param_2,param_3,pcVar4);
      if ((*(int *)(iVar6 + 0xbc) == 0) && (*(uint *)(iVar6 + 0x88) <= param_2)) {
        iVar7 = param_2 - *(uint *)(iVar6 + 0x88);
        FUN_ram_02e1c35a(iVar7,local_38,local_38 + 1);
        iVar3 = *(int *)(*(int *)(iVar6 + 0x98) + local_38[0] * 0x20 + 8);
        if (iVar3 < 8) {
          uVar5 = 4;
        }
        else if (iVar3 == 8) {
          uVar5 = 5;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar6 + 0x9c) + iVar7 * 0x14 + 0x10);
        *param_3 = uVar5;
        param_3[1] = uVar2;
      }
      if ((*(int *)(iVar6 + 0xbc) == 1) && (param_2 < *(uint *)(iVar6 + 0x90))) {
        FUN_ram_02e1c35a(param_2,local_38,local_38 + 1);
        iVar3 = *(int *)(*(int *)(iVar6 + 0x98) + local_38[0] * 0x20 + 8);
        if (iVar3 < 8) {
          uVar5 = 4;
        }
        else if (iVar3 == 8) {
          uVar5 = 5;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar6 + 0x9c) + param_2 * 0x14 + 0x10);
        *param_3 = uVar5;
        param_3[1] = uVar2;
      }
      return uVar1;
    }
  }
  return 0xffffffe8;
}
