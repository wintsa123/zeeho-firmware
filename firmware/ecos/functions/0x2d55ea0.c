// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5520a、FUN_ram_02d5523e、FUN_ram_02d551a4，操作全局量 LAB_ram_02d55f06、LAB_ram_02d55f24，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d55ea0
// 地址：0x2d55ea0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d55ea0(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  char local_1d;
  ushort local_1c;
  ushort local_1a;

  local_1d = '\0';
  local_1c = 0;
  local_1a = 0;
  FUN_ram_02d5520a(param_2,&local_1d);
  if (local_1d == '\x01') {
    return 0xffffffff;
  }
  if (param_1 == 0) {
    FUN_ram_02d5523e(param_2,&local_1c);
    FUN_ram_02d5523e(param_3 & 0x1f,&local_1a);
    param_3 = (uint)local_1a;
    if (param_3 == 0) {
LAB_ram_02d55f06:
      uVar1 = 0xffff;
      goto LAB_ram_02d55f24;
    }
    uVar1 = (uint)local_1c;
    if (uVar1 < param_3) {
      uVar1 = 0;
      goto LAB_ram_02d55f24;
    }
  }
  else {
    FUN_ram_02d5523e(param_2,&local_1c);
    if (param_3 == 0) goto LAB_ram_02d55f06;
    uVar1 = (uint)local_1c;
    if (uVar1 < param_3) {
      uVar1 = 0;
      goto LAB_ram_02d55f24;
    }
  }
  uVar1 = uVar1 / param_3;
LAB_ram_02d55f24:
  FUN_ram_02d551a4(param_2,uVar1);
  return 0;
}
