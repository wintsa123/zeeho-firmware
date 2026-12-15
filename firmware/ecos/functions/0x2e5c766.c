// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5cf44、FUN_ram_02e5c224，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e5c766
// 地址：0x2e5c766
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e5c766(void)

{
  if ((_DAT_ram_9c0018b0 >> 0x1c & 3) == 1) {
    return 0;
  }
  FUN_ram_02e5cf44(0,7,1,0);
  FUN_ram_02e5c224(7,1);
  return 0;
}
