// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d7a892、FUN_ram_02d10b6c、FUN_ram_02d7ab08、FUN_ram_02d4c664，操作全局量 DAT_ram_02e752e8、DAT_ram_02e752f8，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d15d24
// 地址：0x2d15d24
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d15d24(void)

{
  int iVar1;
  int local_50;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;

  FUN_ram_02e6869e(&DAT_ram_02e752e8);
  local_4c = 10;
  local_50 = 0;
  local_4a = 0;
  local_4b = 0;
  local_49 = 1;
  local_48 = 1;
  local_47 = 1;
  local_46 = 0;
  local_45 = 0;
  iVar1 = FUN_ram_02d7a892(&local_4c,FUN_ram_02d155e6);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e752f8);
  }
  local_44 = 0x7369642f;
  uStack_40 = 0x306163;
  FUN_ram_02d10b6c(&uStack_3c,0,0xc);
  local_30 = local_44;
  uStack_2c = uStack_40;
  uStack_28 = uStack_3c;
  uStack_24 = uStack_38;
  uStack_20 = uStack_34;
  iVar1 = FUN_ram_02d7ab08();
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e7531c);
  }
  iVar1 = FUN_ram_02d4c664(&local_50);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75138);
  }
  iVar1 = FUN_ram_02d7a8b0(*(int *)(local_50 + 0x58) + 0x10);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75348);
  }
  iVar1 = FUN_ram_02d7a8c8(1,0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e752c8);
  }
  return 0;
}
