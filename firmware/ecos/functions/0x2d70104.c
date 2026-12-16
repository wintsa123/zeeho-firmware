// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d6cbce、FUN_ram_02d1adfc，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d70104
// 地址：0x2d70104
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d70104(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char local_25;
  undefined4 local_24;
  int local_20;

  iVar1 = FUN_ram_02d6cba2();
  local_25 = '\v';
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x671,"DVDVR_UO_DiscInsert");
    return 0xfffffffd;
  }
  FUN_ram_02d6cbce(&local_25);
  if (local_25 != '\0') {
    return 0xfffffffb;
  }
  FUN_ram_02e6869e("[-VR/UOP]: disc insert\n");
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0xc),0xffffffff);
  iVar2 = FUN_ram_02d6f20e();
  uVar3 = 4;
  if (iVar2 == 0) {
    local_24 = 0x20002;
    local_20 = iVar2;
    iVar2 = FUN_ram_02d1a954(*(undefined4 *)(iVar1 + 8),&local_24,0xc);
    if (iVar2 == 0) {
      FUN_ram_02d6f1e8();
      FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
      uVar3 = 0;
    }
    else {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x68f,"DVDVR_UO_DiscInsert");
      uVar3 = 0xfffffffc;
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0xc));
  return uVar3;
}
