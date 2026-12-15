// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d2c582、FUN_ram_02d2c976、FUN_ram_02d2c530、FUN_ram_02d2c476，使用字符串 "[V656INIW] AHD lack of buffer :%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2c9a4
// 地址：0x2d2c9a4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2c9a4(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_gp;
  undefined4 local_24;

  if (((param_1 - 0xfU < 2) || (param_1 - 4U < 2)) || (param_1 - 0xbU < 2)) {
    uVar1 = 0xe1000;
  }
  else if (param_1 == 6) {
    uVar1 = 0x96000;
  }
  else {
    uVar1 = 0x6c000;
  }
  *(undefined4 *)(unaff_gp + -0x1e250) = uVar1;
  *(undefined4 *)(unaff_gp + -0x1e260) = uVar1;
  uVar4 = *(int *)(unaff_gp + -0x1e250) + *(int *)(unaff_gp + -0x1e260);
  uVar3 = *(uint *)(unaff_gp + -0x1e258);
  uVar2 = uVar3 / uVar4;
  if (6 < uVar2) {
    uVar2 = 5;
  }
  *(uint *)(unaff_gp + -0x2964) = uVar2;
  *(undefined4 *)(unaff_gp + -0x1e25c) = 0;
  *(undefined4 *)(unaff_gp + -0x1e24c) = 0;
  if (((param_1 - 0xfU < 2) || (param_1 - 4U < 3)) || (param_1 - 0xbU < 2)) {
    uVar2 = *(uint *)(unaff_gp + -0x2964);
    if (uVar2 < 2) {
      FUN_ram_02e6869e("[V656INIW] AHD lack of buffer :%d\n",uVar2,uVar3,0x2fdb000);
      return;
    }
    if (uVar2 == 2) {
      *(undefined4 *)(unaff_gp + -0x1e25c) = 1;
    }
  }
  uVar1 = *(undefined4 *)(unaff_gp + -0x1e234);
  FUN_ram_02e6869e("[V656INIW] V656INIW_Memory_Start : %x %x %d\n",uVar1,uVar3,
                   *(undefined4 *)(unaff_gp + -0x2964));
  FUN_ram_02d2c582(param_1);
  FUN_ram_02d2c976(uVar1,uVar4);
  FUN_ram_02d2c530();
  FUN_ram_02d2c476(&local_24);
  FUN_ram_02d2c4d6(local_24);
  FUN_ram_02d2c6f0(local_24);
  *(undefined4 *)(unaff_gp + 0x79e0) = local_24;
  *(undefined1 *)(unaff_gp + -0x2021c) = 0xff;
  *(undefined4 *)(unaff_gp + 0x79e4) = 0xff;
  *(int *)(unaff_gp + 0x79c8) = param_1;
  _DAT_ram_9c005200 = _DAT_ram_9c005200 | 1;
  _DAT_ram_9c005244 = _DAT_ram_9c005244 | 0x10;
  _DAT_ram_9c005204 = _DAT_ram_9c005204 | 1;
  return;
}
