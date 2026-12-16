// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340、FUN_ram_02e6869e、FUN_ram_02d1adb8、FUN_ram_02e5e314，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4f992
// 地址：0x2e4f992
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4f992(int param_1)

{
  ushort uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 0) {
    uVar1 = FUN_ram_02e5e340(0xb7);
    uVar1 = uVar1 & 0xffbf;
  }
  else {
    if (param_1 != 1) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Select_BT_Interface");
      FUN_ram_02e6869e("error BT interface ID, FAIL to select BT interface \n");
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
      return 0xfffffff8;
    }
    uVar1 = FUN_ram_02e5e340(0xb7);
    uVar1 = uVar1 | 0x40;
  }
  FUN_ram_02e5e314(0xb7,uVar1);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
