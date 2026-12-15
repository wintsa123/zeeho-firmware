// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d661c4
// 地址：0x2d661c4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d661c4(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xd1b,"VCD_NAV_Get_AudioLang");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x18),0xffffffff);
  iVar2 = *(int *)(unaff_gp + -0x2558);
  if (*(char *)(iVar2 + 0xb4) == '\x03') {
    uVar1 = *(undefined4 *)(iVar2 + 0x6c);
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(iVar2 + 0x6c) = 0;
  }
  *param_1 = uVar1;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar2 + 0x18));
  return 0;
}
