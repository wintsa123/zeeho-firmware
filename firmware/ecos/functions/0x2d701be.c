// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d6f20e，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d701be
// 地址：0x2d701be
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d701be(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_24;
  int local_20;

  iVar1 = FUN_ram_02d6cba2();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x6a3,"DVDVR_UO_DiscEject");
    return 0xfffffffd;
  }
  FUN_ram_02e6869e("[-VR/UOP]: disc eject\n");
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0xc),0xffffffff);
  iVar2 = FUN_ram_02d6f20e();
  uVar3 = 4;
  if (iVar2 == 0) {
    local_24 = 0x20003;
    local_20 = iVar2;
    iVar2 = FUN_ram_02d1a954(*(undefined4 *)(iVar1 + 8),&local_24,0xc);
    if (iVar2 == 0) {
      FUN_ram_02d6f1e8();
      FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
      FUN_ram_02d6f19a();
      uVar3 = 0;
    }
    else {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x6bd,"DVDVR_UO_DiscEject");
      uVar3 = 0xfffffffc;
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0xc));
  return uVar3;
}
