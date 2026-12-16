// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d6d620，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d6f698，根据条件分支处理。
// 名称：FUN_ram_02d6f612
// 地址：0x2d6f612
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6f612(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  char local_19;

  iVar1 = FUN_ram_02d6cba2();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x2fd,"DVDVR_CMD_FastBackward");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0xc),0xffffffff);
  FUN_ram_02d6d620(&local_19);
  if (local_19 == '\x02') {
    uVar3 = 1;
  }
  else {
    iVar2 = FUN_ram_02d6f20e();
    if (iVar2 == 0) {
      if (param_1 < 0x21) {
        iVar2 = FUN_ram_02db3870(*(undefined4 *)(iVar1 + 0x24),param_1);
        if (iVar2 == 0) {
          FUN_ram_02d6cc1c(4);
          *(undefined4 *)(unaff_gp + 0x1f704) = 6;
          uVar3 = 0;
          goto LAB_ram_02d6f698;
        }
        if (iVar2 != -0x18) {
          uVar3 = 0xfffffffc;
          goto LAB_ram_02d6f698;
        }
      }
      uVar3 = 3;
    }
    else {
      uVar3 = 4;
    }
  }
LAB_ram_02d6f698:
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0xc));
  return uVar3;
}
