// 功能：读取 DSP 应用参数并交换高低字节，越界时记录错误并返回 4。
// 名称：FUN_ram_02e5e3f0
// 地址：0x2e5e3f0
// 组件：eCos
// 反编译器：Ghidra 12.2

ushort FUN_ram_02e5e3f0(uint param_1)

{
  ushort uVar1;
  int unaff_gp;

  if (param_1 < 0x81) {
    uVar1 = *(ushort *)(*(int *)(unaff_gp + 0x126c) + param_1 * 2);
    return uVar1 << 8 | uVar1 >> 8;
  }
  FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_mem.c","DSP_GetRiscAppParam",0x591);
  FUN_ram_02e6869e("invalid offset:%d\n",param_1);
  return 4;
}
