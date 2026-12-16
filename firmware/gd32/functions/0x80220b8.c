// 功能：检查四字节记录是否均为数字字符，遇到非数字返回 1，全部通过返回零。
// 名称：FUN_080220b8
// 地址：0x80220b8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080220b8(void)

{
  char *pcVar2;
  char *pcVar1;

  pcVar2 = &DAT_20007ec8;
  do {
    pcVar1 = pcVar2 + 1;
    if (9 < (byte)(*pcVar2 - 0x30U)) {
      return 1;
    }
    pcVar2 = pcVar1;
  } while (pcVar1 != &DAT_20007ecc);
  return 0;
}
