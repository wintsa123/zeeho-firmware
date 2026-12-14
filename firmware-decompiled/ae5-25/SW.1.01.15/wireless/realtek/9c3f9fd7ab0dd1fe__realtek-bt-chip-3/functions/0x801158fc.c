// 功能：仅接受首字节为 3、8、0x30、0x59 的记录，将偏移 2 的字节和偏移 3 的半字分别写入输出，返回是否成功。
// 名称：FUN_801158fc
// 地址：0x801158fc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_801158fc(byte *param_1,byte *param_2,undefined2 *param_3)

{
  byte bVar1;

  bVar1 = *param_1;
  if (bVar1 != 8) {
    if (bVar1 < 9) {
      if (bVar1 != 3) {
        return 0;
      }
    }
    else if ((bVar1 != 0x30) && (bVar1 != 0x59)) {
      return 0;
    }
  }
  *param_2 = param_1[2];
  *param_3 = *(undefined2 *)(param_1 + 3);
  return 1;
}
