// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5520a、FUN_ram_02d5523e、FUN_ram_02d551a4，操作全局量 LAB_ram_02d560d2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5605e
// 地址：0x2d5605e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5605e(int param_1,undefined4 param_2,uint param_3)

{
  short sVar1;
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
  if (param_1 == 0) {
    FUN_ram_02d5523e(param_2,&local_1c);
    FUN_ram_02d5523e(param_3 & 0x1f,&local_1a);
    if ((int)(uint)local_1a <= (int)(0xffff - (uint)local_1c)) {
      sVar1 = local_1a + local_1c;
      goto LAB_ram_02d560d2;
    }
  }
  else {
    FUN_ram_02d5523e(param_2,&local_1c);
    if ((int)(uint)local_1c <= (int)(0xffff - param_3)) {
      sVar1 = (short)param_3 + local_1c;
      goto LAB_ram_02d560d2;
    }
  }
  sVar1 = -1;
LAB_ram_02d560d2:
  FUN_ram_02d551a4(param_2,sVar1);
  return 0;
}
