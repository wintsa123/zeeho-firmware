// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4c2d8、FUN_00f4ee58、FUN_00f4ee00、CARRY4、FUN_00f58e68，操作全局量 LAB_00f47fc0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f47f58
// 地址：0xf47f58
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f47f58(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int local_20;
  undefined4 *puStack_1c;

  local_20 = param_1;
  puStack_1c = param_2;
  iVar1 = FUN_00f4c2d8();
  if (iVar1 == 0 || param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  iVar3 = *(int *)(iVar1 + 100);
  *param_2 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x94);
  param_2[1] = *(undefined4 *)(iVar1 + 0x30);
  uVar4 = *(uint *)(iVar1 + 0x34) & 0xffff0fff;
  param_2[2] = uVar4;
  if (iVar3 == 3) {
    uVar4 = uVar4 | 0x4000;
  }
  else if (iVar3 == 2) {
    uVar4 = uVar4 | 0xa000;
  }
  else {
    if (iVar3 != 1) goto LAB_00f47fc0;
    uVar4 = uVar4 | 0x8000;
  }
  param_2[2] = uVar4;
LAB_00f47fc0:
  uVar2 = FUN_00f4ee58(iVar1);
  uVar5 = *(undefined4 *)(iVar1 + 0x5c);
  param_2[3] = uVar2;
  param_2[6] = uVar5;
  param_2[4] = 0;
  param_2[5] = 0;
  uVar6 = FUN_00f4ee00(iVar1);
  iVar3 = *(int *)(iVar1 + 8);
  *(undefined8 *)(param_2 + 8) = uVar6;
  uVar4 = *(uint *)(iVar3 + 0xa4);
  iVar3 = (uint)uVar6 + uVar4;
  local_20 = iVar3 + -1;
  puStack_1c = (undefined4 *)
               (((int)((ulonglong)uVar6 >> 0x20) + (uint)CARRY4((uint)uVar6,uVar4)) -
               (uint)(iVar3 == 0));
  param_2[10] = uVar4;
  if (puStack_1c == (undefined4 *)0x0) {
    local_20 = FUN_00f58e68(local_20);
  }
  else {
    FUN_00f57c04(&local_20);
  }
  param_2[0xb] = local_20;
  param_2[0xc] = *(undefined4 *)(iVar1 + 0x50);
  param_2[0xe] = *(undefined4 *)(iVar1 + 0x58);
  param_2[0xd] = *(undefined4 *)(iVar1 + 0x54);
  return 0;
}
