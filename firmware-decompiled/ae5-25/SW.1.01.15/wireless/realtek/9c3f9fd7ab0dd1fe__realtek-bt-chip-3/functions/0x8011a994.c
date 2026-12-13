// 功能：功能未能确认；可见将 param_1 写入 puVar1 偏移 1 处的操作。
// 名称：FUN_8011a994
// 地址：0x8011a994
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_8011a994(undefined2 param_1)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = DAT_8011a9b8;
  uVar2 = *DAT_8011a9b8;
  if (uVar2 == 1) {
    return 0xff;
  }
  if ((uVar2 & 1) == 0) {
    *DAT_8011a9b8 = uVar2 | 1;
    *(undefined2 *)(puVar1 + 1) = param_1;
    return 0;
  }
  return 0xff;
}
