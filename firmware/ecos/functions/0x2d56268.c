// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5520a、FUN_ram_02d5523e、FUN_ram_02d551a4，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d56268
// 地址：0x2d56268
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d56268(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char local_1d;
  ushort local_1c;
  ushort local_1a;

  local_1c = 0;
  local_1a = 0;
  local_1d = '\0';
  FUN_ram_02d5520a(param_2,&local_1d);
  if (local_1d == '\x01') {
    return 0xffffffff;
  }
  if (param_4 == 0) {
    local_1a = (ushort)param_3;
  }
  else {
    if ((param_3 >> 7 & 1) != 0) {
      return 0xffffffff;
    }
    FUN_ram_02d5523e(param_3 & 0x1f,&local_1a);
  }
  FUN_ram_02d5523e(param_2,&local_1c);
  uVar1 = (uint)local_1a;
  if ((uVar1 == 0) || (uVar3 = (uint)local_1c, uVar3 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffff;
    if (uVar3 < 0xffff / uVar1) {
      uVar2 = uVar3 * uVar1 & 0xffff;
    }
  }
  FUN_ram_02d551a4(param_2,uVar2);
  return 0;
}
