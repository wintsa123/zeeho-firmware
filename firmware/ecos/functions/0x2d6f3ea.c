// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d6d020、FUN_ram_02d6daa0，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d6f3ea
// 地址：0x2d6f3ea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6f3ea(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_2e;
  byte local_2d;
  undefined4 local_2c;
  uint local_28;
  uint local_24;

  iVar1 = FUN_ram_02d6cba2();
  local_2e = 0;
  local_2d = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x44f,"DVDVR_CMD_ChapterSearch");
    return 0xfffffffd;
  }
  FUN_ram_02d6d020(&local_2e);
  iVar2 = FUN_ram_02d6daa0(param_1,local_2e);
  if (iVar2 == 0) {
    iVar2 = FUN_ram_02d6db3a(param_1,param_2,local_2e);
    if (iVar2 == 0) {
      FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0xc),0xffffffff);
      iVar2 = FUN_ram_02d6f20e();
      if (iVar2 == 0) {
        FUN_ram_02d6d118(&local_2d);
        if (param_1 == local_2d) {
          local_2c = 0x20009;
          local_28 = param_2;
        }
        else {
          local_2c = 0x20008;
          local_28 = param_1;
          local_24 = param_2;
        }
        iVar2 = FUN_ram_02d1a954(*(undefined4 *)(iVar1 + 8),&local_2c,0xc);
        if (iVar2 == 0) {
          FUN_ram_02d6f1e8();
          FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
          FUN_ram_02d6d602();
          FUN_ram_02d6d670();
          FUN_ram_02e6869e("Send Chapter search\n");
          uVar3 = 0;
        }
        else {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x47c,"DVDVR_CMD_ChapterSearch");
          uVar3 = 0xfffffffc;
        }
      }
      else {
        uVar3 = 4;
      }
      FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0xc));
      return uVar3;
    }
    uVar3 = 0x45c;
  }
  else {
    uVar3 = 0x456;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",uVar3,"DVDVR_CMD_ChapterSearch");
  return 3;
}
