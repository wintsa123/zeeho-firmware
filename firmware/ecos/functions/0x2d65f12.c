// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d640d2、FUN_ram_02db6490，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d65f12
// 地址：0x2d65f12
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d65f12(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_11;

  local_11 = '\x03';
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x871,"VCD_NAV_AudioChannelChg");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10),0xffffffff);
  uVar2 = 2;
  if ((*(uint *)(*(int *)(unaff_gp + -0x2558) + 0xc4) & 1) == 0) {
    FUN_ram_02d640d2(&local_11);
    uVar2 = 1;
    if (local_11 != '\0') {
      iVar1 = FUN_ram_02db6490(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60),param_1);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x88b,"VCD_NAV_AudioChannelChg");
        uVar2 = 3;
      }
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x10));
  return uVar2;
}
