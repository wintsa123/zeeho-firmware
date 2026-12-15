// 功能：按编号取 DSP 描述符，初始化未完成或编号不在 0 至 31 时返回空指针。
// 名称：FUN_ram_02e618b2
// 地址：0x2e618b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e618b2(uint param_1)

{
  int unaff_gp;

  if (*(char *)(unaff_gp + 0x22a0) == '\0') {
    return 0;
  }
  if (param_1 < 0x20) {
    return *(undefined4 *)(unaff_gp + 0x2c54 + param_1 * 4);
  }
  return 0;
}
