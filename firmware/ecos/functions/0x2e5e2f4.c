// 功能：按大端字节序写入 DSP 应用参数半字，编号超过 0x80 时返回 4。
// 名称：FUN_ram_02e5e2f4
// 地址：0x2e5e2f4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5e2f4(uint param_1,uint param_2)

{
  int unaff_gp;

  if (param_1 < 0x81) {
    *(ushort *)(*(int *)(unaff_gp + 0x126c) + param_1 * 2) =
         (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
    return 0;
  }
  return 4;
}
