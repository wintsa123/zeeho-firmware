// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_80111fd0
// 地址：0x80111fd0
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80111fd0(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = uRam8011201c;
  iVar1 = iRam80112018;
  if (((*param_1 >> 4 == 2) && (*(int *)(iRam80112010 + 0x10) == 2)) && (*pcRam80112014 == '\x01'))
  {
    if (*(short *)(iRam80112018 + 0x1a) == -1) {
      *(undefined1 *)(iRam80112018 + 0x41) = 1;
      *(undefined2 *)(iVar1 + 0x1a) = 0;
      (*pcRam80112020)(0x27,uVar2);
    }
  }
  return 0;
}
