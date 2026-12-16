// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02db2476、FUN_ram_02d7f480、FUN_ram_02e260fa、FUN_ram_02d1adb8，操作全局量 LAB_ram_02db6d74、LAB_ram_02db6d68，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db6d0a
// 地址：0x2db6d0a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db6d0a(longlong *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;
  longlong lVar4;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0xb48),0xffffffff);
  iVar3 = *(int *)(unaff_gp + -0xb1c);
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0x88) == 0)) {
    uVar2 = 0xffffffff;
    goto LAB_ram_02db6d74;
  }
  FUN_ram_02d1adfc(*(int *)(iVar3 + 0x88),0xffffffff);
  iVar1 = FUN_ram_02db2476(iVar3,1);
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  else {
    lVar4 = FUN_ram_02d7f480(*(undefined4 *)(iVar3 + 0x44));
    *param_1 = lVar4;
    if (lVar4 == -1) {
      if (*(int *)(iVar3 + 0x44) != -1) {
        uVar2 = 0x12;
        goto LAB_ram_02db6d68;
      }
      lVar4 = FUN_ram_02e260fa();
      *param_1 = lVar4;
    }
    uVar2 = 0;
  }
LAB_ram_02db6d68:
  FUN_ram_02d1adb8(*(undefined4 *)(iVar3 + 0x88));
LAB_ram_02db6d74:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0xb48));
  return uVar2;
}
