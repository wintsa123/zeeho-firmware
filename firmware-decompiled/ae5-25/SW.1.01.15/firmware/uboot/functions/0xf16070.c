// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f15cd4，操作全局量 LAB_00f160a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f16070
// 地址：0xf16070
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f16070(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte local_240 [2];
  undefined2 local_23e;

  pbVar5 = local_240;
  if ((param_3 == (undefined1 *)0x0 || param_4 == 0) || (param_2 == 0)) {
LAB_00f160a4:
    uVar4 = 0xffffffff;
  }
  else {
    *param_3 = 0;
    if (*(int *)(param_1 + 0x93c) == 0) {
      iVar2 = FUN_00f15cd4(param_1,0,0,pbVar5);
      if ((iVar2 < 0) || (local_240[0] < 4)) goto LAB_00f160a4;
      *(undefined4 *)(param_1 + 0x93c) = 0xffffffff;
      *(uint *)(param_1 + 0x940) = (uint)local_23e;
    }
    uVar3 = FUN_00f15cd4(param_1,*(undefined4 *)(param_1 + 0x940),param_2,pbVar5);
    uVar4 = uVar3;
    if (-1 < (int)uVar3) {
      iVar2 = 1;
      for (uVar4 = 0; ((uint)(iVar2 * 2) < uVar3 && (uVar4 < param_4 - 1U)); uVar4 = uVar4 + 1) {
        pbVar1 = pbVar5 + 3;
        iVar2 = iVar2 + 1;
        pbVar5 = pbVar5 + 2;
        if (*pbVar1 == 0) {
          param_3[uVar4] = *pbVar5;
        }
        else {
          param_3[uVar4] = 0x3f;
        }
      }
      param_3[uVar4] = 0;
    }
  }
  return uVar4;
}
