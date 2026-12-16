// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d10b6c、FUN_ram_02d1acd0，使用字符串 "AVD Event Semaphore"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc5144
// 地址：0x2dc5144
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc5144(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    return -2;
  }
  param_1[1] = 0;
  *param_1 = 0;
  FUN_ram_02d10b6c(param_1 + 2,0,0x300);
  iVar1 = FUN_ram_02d1acd0("AVD Event Semaphore",1,1,param_1 + 0xc2);
  return -(uint)(iVar1 != 0);
}
