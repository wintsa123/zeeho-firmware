// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x405、0x406、0x401，返回处理结果。
// 名称：FUN_8011227c
// 地址：0x8011227c
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011227c(ushort *param_1)

{
  ushort uVar1;
  byte bVar2;
  code *pcVar3;
  undefined2 uStack_10;

  uVar1 = *param_1;
  if (uVar1 == 0x405) {
    (*pcRam8011231c)();
    *puRam80112320 = 1;
    pcVar3 = pcRam80112324;
  }
  else {
    if (uVar1 < 0x406) {
      if (uVar1 != 0x401) {
        return 0;
      }
      bVar2 = (byte)*puRam8011230c;
      if (*(char *)(iRam80112310 + 0x10) == '\0') {
        bVar2 = bVar2 | 0x14;
      }
      else {
        bVar2 = bVar2 & 0xeb;
      }
      uStack_10 = CONCAT11((char)((ushort)*puRam8011230c >> 8),bVar2);
      (*(code *)*puRam80112314)(0x120,uStack_10);
      return 0;
    }
    if (uVar1 != 0x419) {
      if (uVar1 == 0xc3f) {
        *puRam80112318 = 1;
        return 0;
      }
      return 0;
    }
    pcVar3 = pcRam8011231c;
  }
  (*pcVar3)();
  return 0;
}
