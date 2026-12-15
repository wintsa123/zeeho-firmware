// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1aa94，操作全局量 DAT_00f730e0、DAT_00f97ef0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f36594
// 地址：0xf36594
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00f36594(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (param_1 == 0) {
    return (undefined4 *)0x0;
  }
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  if (**(int **)(param_1 + 4) == 0) {
    return (undefined4 *)0x0;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    return (undefined4 *)0x0;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    return (undefined4 *)0x0;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    return (undefined4 *)0x0;
  }
  puVar3 = (undefined4 *)FUN_00f1aa94(1,0x130,param_3,param_4,param_4);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar3[0xc] = 0;
  puVar3[0xb] = 0xffffffff;
  puVar3[0x2c] = 6;
  puVar3[2] = param_1;
  puVar3[0x2d] = DAT_00f730e0;
  DAT_00f730e0 = DAT_00f730e0 + 1;
  puVar3[4] = param_2;
  *(undefined1 *)(puVar3 + 0x2f) = 1;
  puVar3[0x45] = FUN_00f35730;
  puVar3[0x46] = FUN_00f36c04;
  puVar3[0x47] = FUN_00f36a74;
  uVar1 = *(undefined1 *)(param_1 + 0x1c);
  puVar3[1] = puVar3;
  *(undefined1 *)(puVar3 + 0x2e) = uVar1;
  puVar2 = _DAT_00f97ef4;
  _DAT_00f97ef4 = puVar3;
  *puVar3 = &DAT_00f97ef0;
  puVar3[1] = puVar2;
  *puVar2 = puVar3;
  return puVar3;
}
