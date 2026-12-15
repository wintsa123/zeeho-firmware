// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1c09a、FUN_ram_02d1c118、FUN_ram_02da0446、FUN_ram_02d9c2ea，使用字符串 "try to reset RG start "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d95384
// 地址：0x2d95384
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d95384(int param_1,undefined4 param_2)

{
  int unaff_gp;

  FUN_ram_02e6869e("try to reset RG start\n");
  FUN_ram_02d1c09a(5,0x6f,0x69,0x6c,0x6b,0x68);
  FUN_ram_02d1c118(5,0x6f,0x69,0x6c,0x6b,0x68);
  FUN_ram_02da0446(param_1,param_2);
  if (*(char *)(unaff_gp + -0x200f8 + param_1) == '\0') {
    if ((*(byte *)(unaff_gp + 0x2e0) >> 4 & 1) != 0) {
      _DAT_ram_9c00ef88 = 0x20;
      _DAT_ram_9c00ef8c = 0xff;
      _DAT_ram_9c00ef84 = 1;
      _DAT_ram_9c00efa0 = 0;
    }
  }
  else {
    _DAT_ram_9c00d8a0 = 0;
    _DAT_ram_9c00d888 = 0x20;
    _DAT_ram_9c00d88c = 0xff;
    _DAT_ram_9c00d884 = 1;
  }
  _DAT_ram_9c00d9c8 = FUN_ram_02d9c2ea();
  return;
}
