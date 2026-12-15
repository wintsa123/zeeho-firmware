// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d6b0cc、FUN_ram_02d4c664、FUN_ram_02d10b6c、FUN_ram_02e6c0e8，操作全局量 DAT_ram_02e75104、DAT_ram_02e75114，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d15b70
// 地址：0x2d15b70
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d15b70(void)

{
  int iVar1;
  int unaff_gp;
  int local_28;
  undefined1 auStack_24 [20];

  FUN_ram_02e6869e(&DAT_ram_02e75104);
  *(undefined1 *)(unaff_gp + -0x1ac88) = 5;
  *(undefined1 *)(unaff_gp + -0x1ac87) = 0;
  local_28 = 0;
  *(undefined1 *)(unaff_gp + -0x1ac86) = 0;
  iVar1 = FUN_ram_02d6b0cc(unaff_gp + -0x1ac88,FUN_ram_02d1561c);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75114);
  }
  iVar1 = FUN_ram_02d4c664(&local_28);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75138);
  }
  FUN_ram_02d10b6c(auStack_24,0,0x14);
  FUN_ram_02e6c0e8(auStack_24,&DAT_ram_02e740c4);
  iVar1 = FUN_ram_02d6b3d4(auStack_24);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75158);
  }
  iVar1 = FUN_ram_02d6b0e4(*(int *)(local_28 + 0x58) + 0x10);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75184);
  }
  return 0;
}
