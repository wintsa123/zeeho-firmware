// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f47c5c，根据条件分支处理，返回处理结果。
// 名称：FUN_00f47ca8
// 地址：0xf47ca8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f47ca8(void)

{
  uint *puVar1;

  puVar1 = (uint *)FUN_00f47c5c();
  if (puVar1 == (uint *)0x0) {
    return 0;
  }
  if (((int)((uint)*(ushort *)((int)puVar1 + 2) << 0x15) >> 0x16 < 1) ||
     (99 < (*puVar1 & 0x1ffff) >> 5)) {
    return 0;
  }
  return *(undefined4 *)((short)((int)(*puVar1 << 0xf) >> 0x14) * 8 + 0xf9c6a4);
}
