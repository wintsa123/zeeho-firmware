// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e5e340、FUN_ram_02e5c766、FUN_ram_02e5cf44、FUN_ram_02e5c798，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e5c804
// 地址：0x2e5c804
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5c804(void)

{
  uint uVar1;

  uVar1 = FUN_ram_02e5e340(0);
  if ((uVar1 >> 6 & 1) != 0) {
    FUN_ram_02e5c766();
    FUN_ram_02e5cf44(3,8,1,0);
    FUN_ram_02e5c798();
  }
  return 0;
}
