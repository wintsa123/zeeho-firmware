// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、index、FUN_ram_02d1adb8，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4ee86
// 地址：0x2e4ee86
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e4ee86(int param_1,int param_2)

{
  uint uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  _DAT_ram_9c002194 = _DAT_ram_9c002194 | 2;
  _DAT_ram_9c002188 = _DAT_ram_9c002188 | 0x8080;
  if (param_1 == 1) {
    uVar1 = 0x420000;
  }
  else if (param_1 == 0) {
    uVar1 = 0x210000;
  }
  else if (param_1 == 2) {
    uVar1 = 0x840000;
  }
  else {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Mix_RiscSound");
    FUN_ram_02e6869e("error fifo index(%d)\n",param_1);
    uVar1 = 0;
  }
  if (param_2 == 0) {
    _DAT_ram_9c002198 = _DAT_ram_9c002198 & ~uVar1;
  }
  else {
    _DAT_ram_9c002198 = uVar1 | _DAT_ram_9c002198;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
