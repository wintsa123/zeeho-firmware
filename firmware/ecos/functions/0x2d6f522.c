// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d6d020、FUN_ram_02d6daa0，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d6f522
// 地址：0x2d6f522
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6f522(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_25;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = FUN_ram_02d6cba2();
  local_25 = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x49d,"DVDVR_CMD_TitleSearch");
    return 0xfffffffd;
  }
  FUN_ram_02d6d020(&local_25);
  iVar2 = FUN_ram_02d6daa0(param_1,local_25);
  if (iVar2 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x4a4,"DVDVR_CMD_TitleSearch");
    return 3;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0xc),0xffffffff);
  iVar2 = FUN_ram_02d6f20e();
  if (iVar2 == 0) {
    local_24 = 0x20008;
    local_1c = 1;
    local_20 = param_1;
    iVar2 = FUN_ram_02d1a954(*(undefined4 *)(iVar1 + 8),&local_24,0xc);
    if (iVar2 == 0) {
      FUN_ram_02d6f1e8();
      FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
      FUN_ram_02d6d602();
      FUN_ram_02d6d670();
      FUN_ram_02e6869e("Send Chapter search\n");
      uVar3 = 0;
    }
    else {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x4bb,"DVDVR_CMD_TitleSearch");
      uVar3 = 0xfffffffc;
    }
  }
  else {
    uVar3 = 4;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0xc));
  return uVar3;
}
