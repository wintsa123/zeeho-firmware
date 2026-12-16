// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5520a、FUN_ram_02d5523e、FUN_ram_02d551a4、FUN_ram_02d553b6，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d5645c
// 地址：0x2d5645c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5645c(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  char local_25;
  ushort local_24;
  ushort local_22;

  local_25 = '\0';
  local_24 = 0;
  local_22 = 0;
  FUN_ram_02d5520a(param_2,&local_25);
  uVar1 = 0xffffffff;
  if (local_25 != '\x01') {
    FUN_ram_02d5523e(param_2,&local_24);
    if (param_1 == 0) {
      if ((param_3 >> 7 & 1) == 0) {
        FUN_ram_02d5523e();
        FUN_ram_02d551a4(param_2,local_24 ^ local_22);
        uVar1 = 0;
      }
      else {
        FUN_ram_02d553b6(param_3 & 0x1f,&local_22);
        FUN_ram_02d551a4(param_2,local_24 ^ local_22);
        uVar1 = 0;
      }
    }
    else {
      FUN_ram_02d551a4(param_2,local_24 ^ param_3);
      uVar1 = 0;
    }
  }
  return uVar1;
}
