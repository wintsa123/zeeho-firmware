// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d10ba6、FUN_ram_02d1adb8，操作全局量 LAB_ram_02d7b18c、LAB_ram_02d7b1b4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7b150
// 地址：0x2d7b150
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7b150(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_gp;

  iVar4 = *(int *)(unaff_gp + -0x1ccc);
  FUN_ram_02d1adfc(*(undefined4 *)(iVar4 + 8),0xffffffff);
  uVar1 = *(uint *)(iVar4 + 0x34);
  uVar3 = *(uint *)(iVar4 + 0x30);
  if ((uVar1 == uVar3) || (uVar1 < uVar3)) {
LAB_ram_02d7b18c:
    FUN_ram_02d10ba6(uVar1,param_1,param_2);
    iVar2 = *(int *)(iVar4 + 0x34);
  }
  else {
    if (uVar1 <= uVar3) goto LAB_ram_02d7b1b4;
    uVar3 = *(int *)(iVar4 + 0x2c) - uVar1;
    if (param_2 <= uVar3) goto LAB_ram_02d7b18c;
    param_2 = param_2 - uVar3;
    FUN_ram_02d10ba6(uVar1,param_1,uVar3);
    FUN_ram_02d10ba6(*(undefined4 *)(iVar4 + 0x28),param_1 + uVar3,param_2);
    iVar2 = *(int *)(iVar4 + 0x28);
  }
  *(uint *)(iVar4 + 0x34) = param_2 + iVar2;
LAB_ram_02d7b1b4:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1ccc) + 8));
  return;
}
