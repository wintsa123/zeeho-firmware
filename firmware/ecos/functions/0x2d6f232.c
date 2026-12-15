// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、FUN_ram_02d1adfc、FUN_ram_02d6f20e、FUN_ram_02d1a954，使用字符串 "[-VR/UOP] Error! Navigation not initial "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d6f232
// 地址：0x2d6f232
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6f232(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_24 [3];

  iVar1 = FUN_ram_02d6cba2();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[-VR/UOP] Error! Navigation not initial\n");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0xc),0xffffffff);
  iVar2 = FUN_ram_02d6f20e();
  uVar3 = 4;
  if (iVar2 == 0) {
    local_24[0] = 0x20004;
    iVar2 = FUN_ram_02d1a954(*(undefined4 *)(iVar1 + 8),local_24,0xc);
    if (iVar2 == 0) {
      FUN_ram_02d6f1e8();
      FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
      FUN_ram_02e6869e("[-VR/UOP] Send prestop to NAV\n");
      FUN_ram_02d6f19a();
      uVar3 = 0;
    }
    else {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x594,"DVDVR_CMD_PreStop");
      uVar3 = 0xfffffffc;
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0xc));
  return uVar3;
}
