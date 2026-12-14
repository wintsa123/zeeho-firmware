// 功能：功能未能确认。向 0x8012fab8 写入字节，比较 v0 与 255，通过 0x8011a9f0 的字面量 0x8011a921 转交处理。
// 名称：FUN_8011a9bc
// 地址：0x8011a9bc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011a9bc(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 auStack_10 [6];

  iVar2 = (*pcRam8011a9f0)(puRam8011a9f4,param_1);
  if ((iVar2 != 0) &&
     (iVar2 = (*pcRam8011a9fc)(*(undefined2 *)(iRam8011a9f8 + 10),auStack_10), iVar2 != 0xff)) {
    uVar1 = (*pcRam8011aa00)(auStack_10[0]);
    *puRam8011a9f4 = uVar1;
  }
  return;
}
