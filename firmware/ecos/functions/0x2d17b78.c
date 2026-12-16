// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02e620a0、FUN_ram_02d16bb0、FUN_ram_02e62130、FUN_ram_02e620d2，使用字符串 "set error "，并访问全局量 DAT_ram_02e76780，根据条件分支处理。
// 名称：FUN_ram_02d17b78
// 地址：0x2d17b78
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17b78(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_gp;
  undefined4 local_1c;

  local_1c = 0;
  iVar1 = FUN_ram_02e6c11e(param_1 + 5,&DAT_ram_02e76780,4);
  if (iVar1 == 0) {
    FUN_ram_02e620a0();
  }
  else {
    iVar1 = FUN_ram_02e6c11e(param_1 + 5,unaff_gp + -0x23390,3);
    if (iVar1 == 0) {
      if (*(char *)(param_1 + 8) != '\0') {
        FUN_ram_02d16bb0(param_1 + 8,&local_1c);
      }
      iVar1 = FUN_ram_02e62130(local_1c);
      if (iVar1 == 0) {
        FUN_ram_02e620d2();
      }
      else {
        FUN_ram_02e6869e("set error\n");
      }
    }
  }
  uVar2 = FUN_ram_02e62088();
  uVar3 = FUN_ram_02e62094();
  FUN_ram_02e6869e("wd state=%u timeout=%u",uVar2,uVar3);
  return 0;
}
