// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d10ba6、FUN_ram_02d10b6c、FUN_ram_02e6869e、FUN_ram_02d7b0d0，使用字符串 "[CDG]ERROR,No data here! "，并访问全局量 LAB_ram_02d7b22e，根据条件分支处理。
// 名称：FUN_ram_02d7b1c0
// 地址：0x2d7b1c0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7b1c0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int unaff_gp;

  iVar5 = *(int *)(unaff_gp + -0x1ccc);
  FUN_ram_02d1adfc(*(undefined4 *)(iVar5 + 8),0xffffffff);
  uVar2 = *(uint *)(iVar5 + 0x30);
  if (*(uint *)(iVar5 + 0x34) < uVar2) {
    uVar4 = *(int *)(iVar5 + 0x2c) - uVar2;
    if (param_2 <= uVar4) goto LAB_ram_02d7b22e;
    FUN_ram_02d10ba6(param_1,uVar2,uVar4);
    param_2 = param_2 - uVar4;
    FUN_ram_02d10b6c(*(undefined4 *)(iVar5 + 0x30),0,uVar4);
    FUN_ram_02d10ba6(param_1 + uVar4,*(undefined4 *)(iVar5 + 0x28),param_2);
    FUN_ram_02d10b6c(*(undefined4 *)(iVar5 + 0x28),0,param_2);
    iVar1 = *(int *)(iVar5 + 0x28);
  }
  else {
    if (*(uint *)(iVar5 + 0x34) <= uVar2) {
      FUN_ram_02e6869e("[CDG]ERROR,No data here!\n");
      uVar3 = 0xffffffff;
      goto LAB_ram_02d7b250;
    }
LAB_ram_02d7b22e:
    FUN_ram_02d10ba6(param_1,uVar2,param_2);
    FUN_ram_02d10b6c(*(undefined4 *)(iVar5 + 0x30),0,param_2);
    iVar1 = *(int *)(iVar5 + 0x30);
  }
  *(uint *)(iVar5 + 0x30) = param_2 + iVar1;
  uVar3 = 0;
LAB_ram_02d7b250:
  if (*(int *)(iVar5 + 0x30) == *(int *)(iVar5 + 0x34)) {
    FUN_ram_02d7b0d0();
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1ccc) + 8));
  return uVar3;
}
