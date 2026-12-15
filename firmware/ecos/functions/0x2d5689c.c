// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5520a、FUN_ram_02d5523e、FUN_ram_02e6bdf8、FUN_ram_02d551a4，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d5689c
// 地址：0x2d5689c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5689c(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  char local_1b;
  ushort local_1a;

  local_1a = 0;
  local_1b = '\0';
  FUN_ram_02d5520a(param_2,&local_1b);
  if (local_1b == '\x01') {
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
  if (local_1a == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_ram_02e6bdf8();
    uVar2 = iVar1 % (int)(uint)local_1a + 1U & 0xffff;
  }
  FUN_ram_02d551a4(param_2,uVar2);
  return 0;
}
