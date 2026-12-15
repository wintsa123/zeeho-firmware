// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff，返回处理结果。
// 名称：FUN_8011dad8
// 地址：0x8011dad8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011dad8(int param_1,ushort *param_2)

{
  byte bVar1;
  char *pcVar2;

  *param_2 = 0xff;
  if ((param_1 - 1U & 0xffff) < 0xc) {
    pcVar2 = (char *)(iRam8011db14 + (param_1 - 1U) * 2);
    if ((*pcVar2 != '\0') && (bVar1 = pcVar2[1], *param_2 = (ushort)bVar1, bVar1 != 0xff)) {
      return 0;
    }
  }
  else if ((param_1 - 0x10U & 0xffff) < 10) {
    *param_2 = (ushort)param_1;
    return 0;
  }
  return 0xff;
}
